# Firmware histórico — Piscina Inteligente

[Versão original fornecida pelo autor](historico.ino). Código preservado como registro, não como versão pronta para uso em segurança aquática.

[Diagrama histórico Wokwi](../simulation/diagram.json). Preservado como referência não validada; não utilizar como esquema de montagem física.

## Auditoria de consistência

| Elemento | Firmware | Diagrama Wokwi fornecido |
|---|---|---|
| Botão | GPIO 12 | GPIO 18 |
| LED | GPIOs 2, 4, 5, 18 | Um LED ligado ao GPIO 19 |
| Buzzer | GPIO 21 | GPIO 26 |
| PIR | Não lido | GPIO 21 |
| Ultrassom | Não lido | TRIG GPIO 27 / ECHO GPIO 14 |

A mensagem de movimento é enviada por acionamento manual, portanto não representa detecção automática. O código não foi compilado ou ensaiado nesta revisão. Não é um sistema de segurança certificado. O aplicativo apresenta registro de erro 703 em uma captura histórica. Não há métricas verificadas de confiabilidade.

[Retornar ao estudo de caso](../../piscina-inteligente.md)
