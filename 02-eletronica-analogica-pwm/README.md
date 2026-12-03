# Driver PWM isolado | Isolated PWM Power Driver

APS de Eletrônica Analógica — FMU, 2026. Trabalho acadêmico em grupo.

## Problema e solução
Estudo de caso de falhas em acionamento de motor CC: terra comum, tensão de gate insuficiente e diodo inadequado. Circuito conceitual com IRF540N, PC817, UF5408, alimentação isolada, resistor de entrada de 390 Ω, pull-up de 2,7 kΩ, pulldown de 100 kΩ e resistor de gate de 47 Ω. Carga R = 4 Ω, L = 3 mH, 12 V; corrente ideal contínua de 3 A, 2 A como condição de análise. PWM de 1 kHz, duty de 50%, lógica invertida. KiCad e ngspice.

## Resultados da versão final do relatório (18 páginas, tabela 3)
| Grandeza | Original | Proposta |
|---|---:|---:|
| VGS em regime | 4,89 V | 11,68 V |
| Pico de VDS | 14,6 V | 12,9 V |
| Potência na janela de condução | 0,297 W | 0,118 W |
| Corrente média da carga | 1,32 A | 1,50 A |
| Tempo de subida / descida | não informado | 24,9 / 0,60 µs |

Redução de aproximadamente 60,3% na potência da janela de condução, não nas perdas totais. O modelo final não inclui indutância parasita de fiação; o PC817 é comportamental e não reproduz todo o atraso real. A versão anterior do artigo registrava picos de 93/44 V, potência de 0,505/0,071 W e subida de 21 µs. Esses valores são históricos, não comparáveis diretamente com a simulação final.

## Revisão de engenharia
A versão final já corrige a corrente inicial de carga do gate para 12/(2700+47) ≈ 4,37 mA. VGS(th) indica início de condução, não acionamento pleno. A estimativa de CTR não garante saturação do fototransistor; conferir condições e curvas de datasheet. A topologia invertida pode ligar a carga se o sinal do opto for perdido com a fonte de potência ativa. Avaliar fail-safe. A alternativa com driver dedicado exige reavaliação de alimentação, isolamento, compatibilidade e estado seguro. A capacidade térmica e os limites de corrente de pulso do diodo devem ser verificados; corrente de pico e média nominal não são diretamente equivalentes.

## Evidência e limitações
Relatório final registra simulação e ERC; não houve montagem física nem medidas de bancada, conforme seção 8.1. Layout, indutâncias, proteção de bancada, comportamento térmico e atraso real permanecem pendentes. Fonte prioritária: relatório final de 18 páginas; artigo de sete páginas preservado como versão histórica. Documentos integrais não publicados por privacidade e direitos dos coautores; contribuição individual a detalhar.

## English
Group academic study of an isolated MOSFET driver. Final simulation: 14.6/12.9 V drain peaks and 0.297/0.118 W conduction-window power; previous simulation used different assumptions. No physical prototype or bench validation.
