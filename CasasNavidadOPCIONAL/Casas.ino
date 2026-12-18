/*
    PUEBLO DE NAVIDAD
    PRÁCTICA OPTATIVA PARA NAVIDAD

	El pueblo tiene 3 casas con iluminación navideña.
    Las casas realizarán diferentes secuencias
    de iluminación navideña.
*/

int casa1 = 10;
int casa2 = 11;
int casa3 = 12;
int casa3dos = 13;

void setup() {
  pinMode(casa1, OUTPUT);
  pinMode(casa2, OUTPUT);
  pinMode(casa3, OUTPUT);
  pinMode(casa3dos, OUTPUT);
}

void loop() {

  // SECUENCIA 1: El pueblo se ilumina poco a poco

  digitalWrite(casa1, HIGH);
  delay(1000);

  digitalWrite(casa2, HIGH);
  delay(1000);

  digitalWrite(casa3, HIGH);
  delay(200);
  digitalWrite(casa3dos, HIGH);
  delay(3000);


  // SECUENCIA 2: Las casas se apagan poco a poco

  digitalWrite(casa1, LOW);
  delay(500);

  digitalWrite(casa2, LOW);
  delay(500);

  digitalWrite(casa3, LOW);
  delay(200);
  digitalWrite(casa3dos, LOW);

  delay(1000);


  // SECUENCIA 3: Las casas se iluminan alternativamente

  for (int i = 0; i < 3; i++) {

    digitalWrite(casa1, HIGH);
    delay(500);
    digitalWrite(casa1, LOW);

    digitalWrite(casa2, HIGH);
    delay(500);
    digitalWrite(casa2, LOW);

    digitalWrite(casa3, HIGH);
    delay(200);
    digitalWrite(casa3dos, HIGH);
    delay(500);
    digitalWrite(casa3, LOW);
    delay(200);
      digitalWrite(casa3dos, LOW);

  }


  // SECUENCIA 4: Todas las luces parpadean

  for (int i = 0; i < 3; i++) {

    digitalWrite(casa1, HIGH);
    digitalWrite(casa2, HIGH);
    digitalWrite(casa3, HIGH);
	delay(200);
    digitalWrite(casa3dos, HIGH);
    delay(600);

    digitalWrite(casa1, LOW);
    digitalWrite(casa2, LOW);
    digitalWrite(casa3, LOW);
    delay(200);
    digitalWrite(casa3dos, LOW);
    delay(600);
  }


  // SECUENCIA 5: Todo el pueblo permanece iluminado

  digitalWrite(casa1, HIGH);
  digitalWrite(casa2, HIGH);
  digitalWrite(casa3, HIGH);
  delay(200);
  digitalWrite(casa3dos, HIGH);
  delay(5000);

  digitalWrite(casa1, LOW);
  digitalWrite(casa2, LOW);
  digitalWrite(casa3, LOW);
  delay(200);
  digitalWrite(casa3dos, LOW);

  delay(1000);
}
