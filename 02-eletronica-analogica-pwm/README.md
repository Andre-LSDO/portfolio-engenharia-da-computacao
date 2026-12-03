# Driver PWM isolado | Isolated PWM Power Driver

APS de Eletrônica Analógica — FMU, 2026. Trabalho acadêmico em grupo.

## Problema
Investigar falhas em uma interface de acionamento de motor CC: terra compartilhado, tensão insuficiente no gate e proteção inadequada contra transientes indutivos.

## Solução estudada
- IRF540N, PC817 e UF5408.
- Alimentação isolada, pull-up de 2,7 kΩ, pulldown de 100 kΩ e resistor de gate de 47 Ω.
- Carga simulada R = 4 Ω e L = 3 mH, 12 V.
- PWM de 1 kHz, duty de 50%; lógica invertida pelo optoacoplador.
- KiCad e ngspice.

## Resultados registrados na simulação

| Grandeza | Original | Proposta |
|---|---:|---:|
| VGS em regime | 4,89 V | 11,68 V |
| Pico de VDS | 93 V | 44 V |
| Potência na janela de condução | 0,505 W | 0,071 W |

Tempo de subida estimado: 21 µs. A modelagem simplificada do PC817 não inclui todo seu atraso real. Para frequências elevadas, um driver dedicado é alternativa de estudo.

## Revisão de engenharia
A corrente inicial aproximada de carga do gate é 12 V/(2,7 kΩ + 47 Ω) = 4,37 mA, desconsiderando o pulldown na aproximação inicial e efeitos parasitas. Não é correto atribuir 255 mA ao gate calculando apenas 12 V/47 Ω. O resistor de pull-up limita a corrente. VGS(th) indica início de condução, não acionamento pleno; em condução como chave, o MOSFET deve operar na região ôhmica. A topologia invertida também pode ligar a carga na perda de sinal do opto se a fonte de potência permanecer ligada. Avaliar uma solução fail-safe. Os resultados de simulação continuam preservados; bancada e validação de transientes são pendentes.

## Competências
Datasheets, dimensionamento, isolamento galvânico, simulação e diagnóstico de potência.

## Evidência
Resultados de simulação, não medições de bancada. Relatório original localizado; publicação integral depende de revisão de direitos e privacidade dos coautores. Contribuição individual a detalhar.

## English
Group academic study of an optically isolated MOSFET motor driver. Simulated improvements in gate voltage and drain transient peaks; physical validation remains unverified.
