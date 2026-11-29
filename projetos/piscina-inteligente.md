# Piscina Inteligente

**2025 · Protótipo acadêmico em equipe · 4º lugar no eixo ODS 3 da feira de projetos da ETEC**

## Problema
Investigar meios eletrônicos de sinalização para auxiliar a supervisão de áreas de piscina.

## Solução estudada
Protótipo com ESP32, comunicação Bluetooth e sinalização audiovisual de alerta. O desenho inclui sensor PIR e barreira infravermelha; o diagrama Wokwi enviado inclui também sensor ultrassônico. A versão histórica do firmware aciona alertas por botão, não por leitura dos sensores.

## Competências aplicadas
- Integração de sensores e microcontrolador.
- Prototipagem eletrônica e lógica de sinalização.
- Comunicação técnica e desenvolvimento em equipe.

## Limitações
Protótipo educacional, sem certificação de segurança ou demonstração de prevenção de afogamentos em condições reais. Não substitui supervisão humana nem barreiras físicas.

## Evidências
Apresentação na feira de projetos da ETEC em 2025.

### Concepção original
![Esboço original](../media/piscina-inteligente/esboco.jpg)

### Registro de bancada
![Protótipo em bancada, quadro extraído de vídeo](../media/piscina-inteligente/registro-bancada.jpg)

### Aplicativo Android
![Interface de notificação e registro de erro](../media/piscina-inteligente/app-depuracao.jpg)

A captura registra estado desconectado e erro 703 de reprodução; não comprova entrega de alertas. O APK histórico original está disponível para análise documental: [baixar arquivo APK](https://github.com/viniciusdesouzaaraujo/viniciusdesouzaaraujo/raw/main/projetos/piscina-inteligente/app/piscina-inteligente.apk). Consulte as [notas do aplicativo](piscina-inteligente/app/README.md). O instalador não foi executado nem auditado integralmente.

### Auditoria técnica
- Firmware histórico utiliza BluetoothSerial, botão e saídas de sinalização.
- PIR e ultrassom não são lidos pelo firmware fornecido.
- GPIOs do código e do diagrama divergem; não assumir compatibilidade.
- Não há testes documentados de confiabilidade, alcance ou tempo de resposta.

[Código histórico e notas](piscina-inteligente/firmware/README.md)

[Voltar ao portfólio](../README.md)
