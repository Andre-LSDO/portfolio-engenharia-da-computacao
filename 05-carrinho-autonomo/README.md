# Carrinho robótico | Obstacle-avoidance robot

Montagem física de robótica móvel documentada em vídeo. O sketch enviado pelo estudante corresponde ao tutorial **Kit Robo Paligo — Anticolisao, v1.0 (30/09/2021)** da RoboCore: [fonte original](https://www.robocore.net/tutorials/robo-pali-desviando-de-obstaculos). O firmware do fabricante é referência de estudo, não autoria própria. Não republicado integralmente por não ter sido confirmada licença de redistribuição.

## Hardware e lógica descritos pelo firmware
- Ultrassônico: trigger D12, echo D13.
- Driver de motores: D2 a D5.
- Limiar de distância de 25 cm; pulso trigger de 10 µs; distância aproximada em cm = duração do eco em µs / 58.
- O algoritmo avança, para ao detectar distância abaixo do limiar, recua e gira antes de nova leitura.

## Evidência e limites
Vídeo 1000125048.mp4 registra montagem com rodas, motores, placa de controle, driver aparente, cabeamento e alimentação. O firmware recuperado demonstra a lógica pretendida, mas não comprova que esta versão foi gravada ou que a navegação autônoma foi validada. Vídeo ainda não publicado.

## Revisão técnica e melhorias propostas
- pulseIn sem timeout explícito pode bloquear por até o timeout padrão; limitar ao alcance útil e tratar eco ausente separadamente. Na falha, parar em vez de iniciar automaticamente uma manobra de ré.
- delay bloqueia novas medições durante manobras; substituir por máquina de estados com millis e prazos limitados.
- Paridade de millis não é fonte confiável de aleatoriedade; alternância determinística ou critério baseado em sensores são alternativas.
- Validar direção, frenagem/coasting conforme a ponte H, tensão, corrente de travamento e distância real de parada. A marcha a ré sem sensor traseiro precisa de supervisão e limitação.
- Testar com rodas suspensas antes de ensaiar em área livre.

Nenhuma melhoria acima foi executada em hardware nesta revisão. A contribuição individual detalhada na montagem, testes e adaptações ainda deve ser confirmada.

## English
Physical robot assembly with obstacle-avoidance firmware identified as a RoboCore tutorial. Portfolio focuses on hardware integration, code analysis and documented improvement proposals, not third-party firmware authorship. Autonomous behavior remains unverified.
