# Controle de iluminação com LDR | Light sensing

Atividade de laboratório com Arduino Uno, LDR, LED e protoboard. O vídeo 1000117326.mp4 registra o LED alternando de estado enquanto a iluminação do sensor é modificada. O vídeo 1000117332.mp4 mostra o sketch.

## Código
[Transcrição do original](firmware/ldr_original/ldr_original.ino): A0, D13, serial 9600, limiar ADC 280, intervalo de 100 ms. Valores abaixo de 280 acionam a saída. A escala ADC de 10 bits não é uma medida em lux. O quadro do editor também mostra mensagens de exceção de upload; não se pode garantir que essa exata revisão estava gravada no circuito filmado.

## Revisão
O sentido da resposta do ADC depende da posição do LDR no divisor resistivo. Medir A0 sob luz e sombra antes de escolher a desigualdade. O experimento não prova que o circuito do projeto Energia Inteligente tenha a mesma polaridade. O limiar único pode causar comutação repetida na fronteira.

[Exemplo revisado com histerese](firmware/ldr_histerese/ldr_histerese.ino): proposta nova, não é o código do vídeo. Os limiares 270/290 são ilustrativos; calibrar no circuito. Não compilado nem testado em bancada nesta revisão.

## English
Physical light-sensor experiment with ADC threshold control and serial output. The proposed hysteresis variant is explicitly distinct from the original video transcription.
