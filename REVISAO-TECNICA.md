# Revisão técnica e rastreabilidade

Revisão de 03/12/2026, baseada nos arquivos e vídeos fornecidos e nos relatórios acadêmicos recuperados. Não houve recompilação, nova simulação nem teste de bancada nesta revisão.

## Evidências
- Fotos 1000127331–1000127333.jpg: montagem interna do Otto, Nano, shield, servos e sensor ultrassônico.
- Fotos 1000115338–1000115339.jpg: verso e frente de Arduino Uno R3, não evidência isolada de programação.
- Vídeo 1000125048.mp4: montagem de carrinho, rodas, motores e alimentação; autonomia não comprovada.
- Vídeo 1000115342.mp4: LEDs e código legível.
- Vídeos 1000117326 e 1000117332.mp4: LDR, resposta do LED e código legível. A revisão exibida tem mensagens de exceção no console.
- Vídeo 1000118002.mp4: montagem compatível com buzzer, áudio não avaliado.
- Vídeo 1000118004.mp4: sensor ambiental e monitor serial; código parcial.
- Relatórios: Energia Inteligente (26/10), APS de Eletrônica Analógica (28/10), artigo comparativo de microcontroladores e relatório interno de infraestrutura (01/12).

## Correções
1. LDR: distinguir valor ADC, porcentagem relativa e lux; calibrar polaridade do divisor, usar histerese.
2. PWM: corrente de carga do gate limitada pelo pull-up de 2,7 kΩ; 12/47 ≈ 255 mA não é a corrente de carga entregue nessa topologia. Aproximação inicial 12/(2700+47) ≈ 4,37 mA. O modelo é simplificado; perdas e transientes precisam de validação de bancada. VGS(th) não garante baixa resistência de condução. MOSFET ligado como chave opera na região ôhmica. Verificar também comportamento na perda do sinal do opto, que pode deixar o gate alto se a fonte de potência permanecer ativa.
3. Robótica: alimentação de servos e motores dimensionada para picos de corrente; verificar desacoplamento, terra de referência e ruído. Não assumir erro específico a partir das imagens.
4. DHT11: distinguir intervalo de loop, taxa efetiva de atualização e precisão do sensor. Aquisição serial não é IoT conectado.
5. Cloud: a migração é planejamento documentado, não redução de latência comprovada.
6. Autoria: atividades acadêmicas e trabalho em grupo não implicam implementação independente integral.

## Política de arquivos
As mídias originais foram identificadas, mas ainda não carregadas no repositório; nenhuma evidência visual foi fabricada. PDFs integrais e materiais internos permanecem fora do repositório público até revisão de privacidade e autorização.
