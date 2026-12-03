# Energia Inteligente | Smart Lighting

Projeto extensionista de Engenharia da Computação — FMU, 2026.

## Objetivo
Demonstrar como a iluminação automática pode evitar o uso desnecessário de luz artificial em ambientes comerciais.

## Arquitetura
```mermaid
flowchart LR
  A[LDR] --> B[Arduino Nano - ADC]
  B --> C[Controle com histerese]
  C --> D[LED]
  B --> E[LCD 16x2 I2C]
```
- Arduino Nano, módulo LDR, LCD 16x2 I²C, LED e resistor.
- LDR em A0; LED em D10 por resistor de 1 kΩ; LCD em A4/A5.
- Na versão simulada, abaixo de 35% de luminosidade relativa o LED liga; acima de 45% desliga; entre esses valores mantém o estado.

## Evidência e limitações
O relatório de 26/10/2026 registra simulação em três condições de luminosidade. O LED representa uma lâmpada; o sistema não mede economia real de energia nem fornece leitura calibrada em lux. Circuito de baixa tensão, não conectar diretamente à rede elétrica.

## Revisão técnica
O map(leitura, 0, 1023, 100, 0) pressupõe ADC decrescente com o aumento de luz. Confirmar a polaridade do módulo em bancada. O [experimento LDR de laboratório](../10-automacao-ldr/README.md) usa um limiar de ADC em outro circuito, portanto não deve ser comparado diretamente com essa porcentagem. No LCD 16x2, limitar mensagens a 16 caracteres para evitar escrita fora da área visível. Essas são recomendações, não mudanças silenciosas no firmware recuperado.

## Competências
Leitura analógica, sensores, controle com histerese, interfaces I²C, simulação, documentação e sustentabilidade.

## Documentação
Relatório, apresentação e documentação extensionista localizados. Fotos e documentos integrais ainda dependem de revisão de privacidade. O [firmware Arduino](firmware/energia_inteligente/energia_inteligente.ino) foi transcrito do código original reproduzido nas páginas 4–5 do relatório de 26/10/2026; compilação não reexecutada. Requer Wire e LiquidCrystal_I2C. Endereço I²C 0x27. O pacote Wokwi original ainda não foi recuperado.

## English
Educational automatic-lighting prototype using an Arduino Nano, light sensor, hysteresis and LCD. Simulation evidence exists; actual energy savings were not measured.
