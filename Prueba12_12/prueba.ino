/*
Funcionamiento:
- Inicialmente, todos los LED estarán apagados.
- Se encenderá el primer LED.
- Cada segundo se encenderá un nuevo LED, sin apagar los anteriores.
- Cuando estén todos encendidos, deberán permanecer así durante 3 segundos.
- Se apagarán todos a la vez.
- Pasados 2 segundos, volverá a empezar la carga.

Podéis elegir libremente los pines que vais a utilizar.
En este código se utilizan los pines 13, 12, 11 y 10.
*/

/*
Todos los pines se configuran como OUTPUT (salida)
porque Arduino envía la señal de encendido y apagado a los LED.
*/

void setup() {  // Se ejecuta una sola vez al comenzar el programa.
  pinMode(13, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(10, OUTPUT);

  // Inicialmente, todos los LED estarán apagados.
  digitalWrite(13, LOW);
  digitalWrite(12, LOW);
  digitalWrite(11, LOW);
  digitalWrite(10, LOW);
}

void loop() {  // Se repite constantemente.

  // Recordad que digitalWrite acepta tanto HIGH y LOW como 1 y 0.
  digitalWrite(13, 1);

  // Esperamos un segundo antes de encender el siguiente LED.
  delay(1000);

  digitalWrite(12, HIGH);
  delay(1000);

  digitalWrite(11, HIGH);
  delay(1000);

  digitalWrite(10, HIGH);

  // Mantenemos todos los LED encendidos durante 3 segundos.
  delay(3000);

  // Apagamos todos los LED.
  digitalWrite(13, 0);
  digitalWrite(12, LOW);
  digitalWrite(11, LOW);
  digitalWrite(10, LOW);

  // Esperamos 2 segundos antes de volver a empezar la carga.
  delay(2000);
}
