# Monitoramento de temperatura e umidade | Environmental sensing

O vídeo 1000118004.mp4 mostra Arduino Uno, sensor azul compatível com DHT11, Arduino IDE e monitor serial. O código visível utiliza dht11.update(), readCelsius(), readFahrenheit() e readHumidity(), com Serial.begin(9600) e delay(1000).

## Evidência
Leituras exibidas: aproximadamente 21 °C, 69,80 °F e 62% de umidade relativa. São leituras exibidas, não medições de referência calibradas. A conversão 21 × 9/5 + 32 = 69,8 °F é consistente.

## Revisão
A declaração do objeto, biblioteca e pino não estão legíveis; por isso não se inventou um firmware completo. O intervalo de 1 s é o programado no sketch, não uma garantia de atualização do sensor. Confirmar o intervalo recomendado pela biblioteca e fabricante, tratar falhas de leitura e validar o cabeamento. O experimento tem aquisição local via serial, sem conectividade IoT demonstrada.

## English
Arduino environmental sensing with serial temperature and humidity readings. The visible code is incomplete; no cloud communication or calibrated accuracy is claimed.
