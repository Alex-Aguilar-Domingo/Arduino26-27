/*
 * MAQUINA DE VILLANCICOS NAVIDEÑOS
 * Arduino - Programa y construye
 *
 * Boton 1: Jingle Bells
 * Boton 2: Noche de paz
 * Boton 3: We Wish You a Merry Christmas
 *
 * Pulsar nuevamente un boton detiene su cancion.
 * Pulsar otro boton cambia de cancion.
 */

// ==========================================
// PINES
// ==========================================

const int buzzer = 8;
const int boton1 = 2;
const int boton2 = 3;
const int boton3 = 4;
const int led = 13;

// ==========================================
// NOTAS MUSICALES (Hz)
// ==========================================

// Octava 3
const int DO3 = 131;
const int DOS3 = 139;
const int RE3 = 147;
const int RES3 = 156;
const int MI3 = 165;
const int FA3 = 175;
const int FAS3 = 185;
const int SOL3 = 196;
const int SOLS3 = 208;
const int LA3 = 220;
const int LAS3 = 233;
const int SI3 = 247;

// Octava 4
const int DO4 = 262;
const int DOS4 = 277;
const int RE4 = 294;
const int RES4 = 311;
const int MI4 = 330;
const int FA4 = 349;
const int FAS4 = 370;
const int SOL4 = 392;
const int SOLS4 = 415;
const int LA4 = 440;
const int LAS4 = 466;
const int SI4 = 494;

// Octava 5
const int DO5 = 523;
const int DOS5 = 554;
const int RE5 = 587;
const int RES5 = 622;
const int MI5 = 659;
const int FA5 = 698;
const int FAS5 = 740;
const int SOL5 = 784;
const int SOLS5 = 831;
const int LA5 = 880;
const int LAS5 = 932;
const int SI5 = 988;

// Octava 6
const int DO6 = 1047;

const int SILENCIO = 0;

// ==========================================
// FIGURAS MUSICALES
// ==========================================

// Una negra equivale a 4 unidades.

const int REDONDA = 16;
const int BLANCA_PUNTILLO = 12;
const int BLANCA = 8;
const int NEGRA_PUNTILLO = 6;
const int NEGRA = 4;
const int CORCHEA_PUNTILLO = 3;
const int CORCHEA = 2;
const int SEMICORCHEA = 1;

// ==========================================
// TEMPO DE CADA VILLANCICO
// ==========================================

const int bpmJingleBells = 120;
const int bpmNocheDePaz = 90;
const int bpmMerryChristmas = 140;

// ==========================================
// ESTRUCTURA DE UNA NOTA MUSICAL
// ==========================================

struct Nota {
  int frecuencia;
  int duracion;
};

// ==========================================
// CANCION 1: JINGLE BELLS
// ==========================================

const Nota jingleBells[] = {

  // Primera parte del estribillo

  {MI5, NEGRA},
  {MI5, NEGRA},
  {MI5, BLANCA},

  {MI5, NEGRA},
  {MI5, NEGRA},
  {MI5, BLANCA},

  {MI5, NEGRA},
  {SOL5, NEGRA},
  {DO5, NEGRA_PUNTILLO},
  {RE5, CORCHEA},
  {MI5, REDONDA},

  {FA5, NEGRA},
  {FA5, NEGRA},
  {FA5, NEGRA_PUNTILLO},
  {FA5, CORCHEA},

  {FA5, NEGRA},
  {MI5, NEGRA},
  {MI5, NEGRA},
  {MI5, CORCHEA},
  {MI5, CORCHEA},

  {MI5, NEGRA},
  {RE5, NEGRA},
  {RE5, NEGRA},
  {MI5, NEGRA},

  {RE5, BLANCA},
  {SOL5, BLANCA},

  // Segunda parte del estribillo

  {MI5, NEGRA},
  {MI5, NEGRA},
  {MI5, BLANCA},

  {MI5, NEGRA},
  {MI5, NEGRA},
  {MI5, BLANCA},

  {MI5, NEGRA},
  {SOL5, NEGRA},
  {DO5, NEGRA_PUNTILLO},
  {RE5, CORCHEA},
  {MI5, REDONDA},

  {FA5, NEGRA},
  {FA5, NEGRA},
  {FA5, NEGRA_PUNTILLO},
  {FA5, CORCHEA},

  {FA5, NEGRA},
  {MI5, NEGRA},
  {MI5, NEGRA},
  {MI5, CORCHEA},
  {MI5, CORCHEA},

  {SOL5, NEGRA},
  {SOL5, NEGRA},
  {FA5, NEGRA},
  {RE5, NEGRA},

  {DO5, REDONDA},

  {SILENCIO, NEGRA}
};

// ==========================================
// CANCION 2: NOCHE DE PAZ
// ==========================================

const Nota nocheDePaz[] = {

  {SOL4, NEGRA_PUNTILLO},
  {LA4, CORCHEA},
  {SOL4, NEGRA},
  {MI4, BLANCA_PUNTILLO},

  {SOL4, NEGRA_PUNTILLO},
  {LA4, CORCHEA},
  {SOL4, NEGRA},
  {MI4, BLANCA_PUNTILLO},

  {RE5, BLANCA},
  {RE5, NEGRA},
  {SI4, BLANCA_PUNTILLO},

  {DO5, BLANCA},
  {DO5, NEGRA},
  {SOL4, BLANCA_PUNTILLO},

  {LA4, BLANCA},
  {LA4, NEGRA},

  {DO5, NEGRA_PUNTILLO},
  {SI4, CORCHEA},
  {LA4, NEGRA},

  {SOL4, NEGRA_PUNTILLO},
  {LA4, CORCHEA},
  {SOL4, NEGRA},

  {MI4, BLANCA_PUNTILLO},

  {LA4, BLANCA},
  {LA4, NEGRA},

  {DO5, NEGRA_PUNTILLO},
  {SI4, CORCHEA},
  {LA4, NEGRA},

  {SOL4, NEGRA_PUNTILLO},
  {LA4, CORCHEA},
  {SOL4, NEGRA},

  {MI4, BLANCA_PUNTILLO},

  {RE5, BLANCA},
  {RE5, NEGRA},

  {FA5, NEGRA_PUNTILLO},
  {RE5, CORCHEA},
  {SI4, NEGRA},

  {DO5, BLANCA_PUNTILLO},
  {MI5, BLANCA_PUNTILLO},

  {DO5, NEGRA},
  {SOL4, NEGRA},
  {MI4, NEGRA},

  {SOL4, NEGRA_PUNTILLO},
  {FA4, CORCHEA},
  {RE4, NEGRA},

  {DO4, BLANCA_PUNTILLO},

  {SILENCIO, NEGRA}
};

// ==========================================
// CANCION 3: WE WISH YOU A MERRY CHRISTMAS
// ==========================================

const Nota merryChristmas[] = {

  {SOL4, NEGRA},

  {DO5, NEGRA},
  {DO5, CORCHEA},
  {RE5, CORCHEA},
  {DO5, CORCHEA},
  {SI4, CORCHEA},

  {LA4, NEGRA},
  {LA4, NEGRA},
  {LA4, NEGRA},

  {RE5, NEGRA},
  {RE5, CORCHEA},
  {MI5, CORCHEA},
  {RE5, CORCHEA},
  {DO5, CORCHEA},

  {SI4, NEGRA},
  {SOL4, NEGRA},
  {SOL4, NEGRA},

  {MI5, NEGRA},
  {MI5, CORCHEA},
  {FA5, CORCHEA},
  {MI5, CORCHEA},
  {RE5, CORCHEA},

  {DO5, NEGRA},
  {LA4, NEGRA},
  {SOL4, CORCHEA},
  {SOL4, CORCHEA},

  {LA4, NEGRA},
  {RE5, NEGRA},
  {SI4, NEGRA},

  {DO5, BLANCA},

  // Segunda parte

  {SOL4, NEGRA},

  {DO5, NEGRA},
  {DO5, NEGRA},
  {DO5, NEGRA},

  {SI4, BLANCA},
  {SI4, NEGRA},

  {DO5, NEGRA},
  {SI4, NEGRA},
  {LA4, NEGRA},

  {SOL4, BLANCA},
  {RE5, NEGRA},

  {MI5, NEGRA},
  {RE5, NEGRA},
  {DO5, NEGRA},

  {SOL5, NEGRA},
  {SOL4, NEGRA},
  {SOL4, CORCHEA},
  {SOL4, CORCHEA},

  {LA4, NEGRA},
  {RE5, NEGRA},
  {SI4, NEGRA},

  {DO5, BLANCA},

  {SILENCIO, NEGRA}
};

// ==========================================
// VARIABLES DEL REPRODUCTOR
// ==========================================

// 0 significa que no hay ninguna cancion.
int cancionActual = 0;

const Nota* melodiaActual = nullptr;

int totalNotas = 0;
int indiceNota = 0;
int bpmActual = 120;

bool reproduciendo = false;
bool sonandoNota = false;

unsigned long inicioNota = 0;
unsigned long duracionNota = 0;
unsigned long duracionSonido = 0;

// ==========================================
// VARIABLES DE LOS PULSADORES
// ==========================================

const int botones[] = {boton1, boton2, boton3};

int estadoAnterior[] = {HIGH, HIGH, HIGH};
int estadoEstable[] = {HIGH, HIGH, HIGH};

unsigned long ultimoCambio[] = {0, 0, 0};

const unsigned long antirrebote = 30;

// ==========================================
// CONFIGURACION
// ==========================================

void setup() {

  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);

  pinMode(boton1, INPUT_PULLUP);
  pinMode(boton2, INPUT_PULLUP);
  pinMode(boton3, INPUT_PULLUP);

  Serial.begin(9600);

  digitalWrite(led, LOW);

  Serial.println("--------------------------");
  Serial.println("MAQUINA DE VILLANCICOS");
  Serial.println("--------------------------");

  Serial.println("Boton 1: Jingle Bells");
  Serial.println("Boton 2: Noche de paz");
  Serial.println("Boton 3: Merry Christmas");

  Serial.println("Selecciona una cancion.");
}

// ==========================================
// PROGRAMA PRINCIPAL
// ==========================================

void loop() {

  leerBotones();

  actualizarReproductor();
}

// ==========================================
// LEER LOS PULSADORES
// ==========================================

void leerBotones() {

  for (int i = 0; i < 3; i++) {

    int lectura = digitalRead(botones[i]);

    // Detectar un cambio en el pulsador.

    if (lectura != estadoAnterior[i]) {

      ultimoCambio[i] = millis();

      estadoAnterior[i] = lectura;
    }

    // Evitar los rebotes del pulsador.

    if (millis() - ultimoCambio[i] >= antirrebote) {

      if (lectura != estadoEstable[i]) {

        estadoEstable[i] = lectura;

        if (estadoEstable[i] == LOW) {

          seleccionarCancion(i + 1);
        }
      }
    }
  }
}

// ==========================================
// SELECCIONAR CANCION
// ==========================================

void seleccionarCancion(int numero) {

  // Si pulsamos el mismo boton, paramos.

  if (numero == cancionActual && reproduciendo) {

    detenerCancion();

    return;
  }

  // Detener cualquier cancion anterior.

  detenerCancion();

  cancionActual = numero;

  switch (numero) {

    case 1:

      melodiaActual = jingleBells;

      totalNotas = sizeof(jingleBells)
                   / sizeof(jingleBells[0]);

      bpmActual = bpmJingleBells;

      Serial.println("Reproduciendo: Jingle Bells");

      break;

    case 2:

      melodiaActual = nocheDePaz;

      totalNotas = sizeof(nocheDePaz)
                   / sizeof(nocheDePaz[0]);

      bpmActual = bpmNocheDePaz;

      Serial.println("Reproduciendo: Noche de paz");

      break;

    case 3:

      melodiaActual = merryChristmas;

      totalNotas = sizeof(merryChristmas)
                   / sizeof(merryChristmas[0]);

      bpmActual = bpmMerryChristmas;

      Serial.println("Reproduciendo: Merry Christmas");

      break;

    default:

      return;
  }

  indiceNota = 0;

  reproduciendo = true;

  reproducirNota();
}

// ==========================================
// REPRODUCIR UNA NOTA
// ==========================================

void reproducirNota() {

  // Comprobar si ha terminado la cancion.

  if (indiceNota >= totalNotas) {

    Serial.println("Cancion finalizada.");

    detenerCancion();

    return;
  }

  // Obtener la frecuencia y figura musical.

  int frecuencia = melodiaActual[indiceNota].frecuencia;

  int figura = melodiaActual[indiceNota].duracion;

  // Calcular la duracion en milisegundos.
  // Una negra dura 60000 / BPM.
  // Una negra equivale a 4 unidades.

  duracionNota = (60000UL * figura)
                 / (4UL * bpmActual);

  // La nota suena durante el 90% del tiempo.
  // El 10% restante sirve de separacion.

  duracionSonido = duracionNota * 90 / 100;

  inicioNota = millis();

  if (frecuencia == SILENCIO) {

    noTone(buzzer);

    digitalWrite(led, LOW);

    sonandoNota = false;

  } else {

    tone(buzzer, frecuencia);

    digitalWrite(led, HIGH);

    sonandoNota = true;
  }
}

// ==========================================
// ACTUALIZAR EL REPRODUCTOR
// ==========================================

void actualizarReproductor() {

  if (!reproduciendo) {

    return;
  }

  unsigned long tiempoTranscurrido =
    millis() - inicioNota;

  // Detener el sonido al acabar su duracion.

  if (sonandoNota &&
      tiempoTranscurrido >= duracionSonido) {

    noTone(buzzer);

    digitalWrite(led, LOW);

    sonandoNota = false;
  }

  // Pasar a la siguiente nota.

  if (tiempoTranscurrido >= duracionNota) {

    indiceNota++;

    reproducirNota();
  }
}

// ==========================================
// DETENER LA CANCION
// ==========================================

void detenerCancion() {

  if (reproduciendo) {

    Serial.println("Reproduccion detenida.");
  }

  noTone(buzzer);

  digitalWrite(led, LOW);

  reproduciendo = false;
  sonandoNota = false;

  cancionActual = 0;
  indiceNota = 0;
  totalNotas = 0;

  melodiaActual = nullptr;
}
