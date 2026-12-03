# Acionamento sequencial de LEDs | Sequential LED control

Atividade prática com Arduino Uno e GPIO. O vídeo 1000115342.mp4 mostra a montagem, LEDs em estados diferentes e o sketch na Arduino IDE, com indicação de carregamento.

## Código recuperado
[Sketch transcrito do vídeo](firmware/leds_sequenciais/leds_sequenciais.ino). D2, D3 e D4 são configurados como saídas; cada saída fica ligada por 1 s, seguida de 1 s desligada. Ciclo nominal de 6 s. A transcrição preserva a lógica original, sem reexecutar a compilação.

## Revisão técnica
Para LEDs externos, dimensionar um resistor em série para cada LED: R = (Vout - Vf)/I. Verificar a corrente admissível de cada GPIO e do conjunto. O uso de delay() é adequado à aula introdutória; para tarefas concorrentes, considerar millis() e uma máquina de estados. Não confundir esta atividade com PWM.

## English
Physical Arduino GPIO exercise with sequential LED switching; sketch transcribed from video, not recompiled.
