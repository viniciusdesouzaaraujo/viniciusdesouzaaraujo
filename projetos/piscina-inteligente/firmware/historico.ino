#include "BluetoothSerial.h"

BluetoothSerial SerialBT;  // Inicializa comunicação Bluetooth

const int botaoPin = 12;
const int ledPins[] = {2, 4, 5, 18};
const int numLeds = 4;

const int buzzerPin = 21;

bool botaoApertado = false;

void setup() {
  Serial.begin(115200);
  pinMode(botaoPin, INPUT_PULLUP);  // Botão ligado entre GPIO e GND

  // Configura LEDs
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }

  // Configura buzzer
  pinMode(buzzerPin, OUTPUT);
  digitalWrite(buzzerPin, LOW);

  // Inicia Bluetooth
  if (!SerialBT.begin("Piscina_Inteligente")) {
    Serial.println("❌ Erro ao iniciar Bluetooth!");
  } else {
    Serial.println("✅ Bluetooth iniciado: Piscina_Inteligente");
  }
}

void loop() {
  int estadoBotao = digitalRead(botaoPin);

  if (estadoBotao == LOW && !botaoApertado) {
    botaoApertado = true;
    Serial.println("🚨 Botão pressionado - alerta enviado!");
    SerialBT.println("⚠️ ALERTA: Detecção de movimento na piscina!");
    acionarSaidas(3);
  }

  if (estadoBotao == HIGH && botaoApertado) {
    botaoApertado = false;
    Serial.println("Botão solto - pronto para novo acionamento");
  }

  delay(20);  // Evita bounce do botão
}

void acionarSaidas(int vezes) {
  pinMode(buzzerPin, OUTPUT);  // Habilita controle do buzzer

  for (int i = 0; i < vezes; i++) {
    // Liga LEDs e buzzer
    for (int j = 0; j < numLeds; j++) {
      digitalWrite(ledPins[j], HIGH);
    }
    digitalWrite(buzzerPin, HIGH);
    delay(200);

    // Desliga LEDs e buzzer
    for (int j = 0; j < numLeds; j++) {
      digitalWrite(ledPins[j], LOW);
    }
    digitalWrite(buzzerPin, LOW);
    delay(200);
  }

  // Garante que o buzzer fique totalmente desligado
  digitalWrite(buzzerPin, LOW);
  pinMode(buzzerPin, INPUT);  // "Desconecta" o pino para evitar ruído
}
