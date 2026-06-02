/*LED 7 SEGMENTOS*/
int PIN_LED_1 = 35;
int PIN_LED_2 = 34;
int PIN_LED_3 = 32;
int PIN_LED_4 = 33;
int PIN_LED_5 = 19;
int PIN_LED_6 = 21;
int PIN_LED_7 = 23;
int PIN_LED_8 = 22;

/*LED ROJO*/
int PIN_LED_ROJO = 14;

/*POTENCIOMETRO*/
int PIN_POTENCIOMETRO = 4;

/*PULSADOR*/
int PIN_PULSADOR = 25;

void setup() {
  pinMode(PIN_LED_1, OUTPUT);
  pinMode(PIN_LED_2, OUTPUT);
  pinMode(PIN_LED_3, OUTPUT);
  pinMode(PIN_LED_4, OUTPUT);
  pinMode(PIN_LED_5, OUTPUT);
  pinMode(PIN_LED_6, OUTPUT);
  pinMode(PIN_LED_7, OUTPUT);
  pinMode(PIN_LED_8, OUTPUT);
  
  pinMode(PIN_LED_ROJO, OUTPUT);
  
  pinMode(PIN_POTENCIOMETRO, INPUT);

  pinMode(PIN_PULSADOR, INPUT_PULLUP);
  
  apagarTodo();
}

void loop() {
  static bool sistemaEncendido = false;
  static bool estadoAnteriorPulsador = HIGH;
  
  bool estadoActualPulsador = digitalRead(PIN_PULSADOR);
  
  if (estadoAnteriorPulsador == HIGH && estadoActualPulsador == LOW) {
    sistemaEncendido = !sistemaEncendido;
    delay(50);
  }
  estadoAnteriorPulsador = estadoActualPulsador;
  
  if (sistemaEncendido) {
    int valorPotenciometro = analogRead(PIN_POTENCIOMETRO);
    int modo = valorPotenciometro / 455;
    if (modo > 8) modo = 8;
    
    mostrarNumero(modo + 1);
    
    if (modo + 1 > 5) {
      digitalWrite(PIN_LED_ROJO, HIGH);
    } else {
      digitalWrite(PIN_LED_ROJO, LOW);
    }
  } else {
    apagarTodo();
  }
  
  delay(100);
}

void apagarTodo() {
  digitalWrite(PIN_LED_1, LOW);
  digitalWrite(PIN_LED_2, LOW);
  digitalWrite(PIN_LED_3, LOW);
  digitalWrite(PIN_LED_4, LOW);
  digitalWrite(PIN_LED_5, LOW);
  digitalWrite(PIN_LED_6, LOW);
  digitalWrite(PIN_LED_7, LOW);
  digitalWrite(PIN_LED_8, LOW);

  digitalWrite(PIN_LED_ROJO, LOW);
}

void mostrarNumero(int numero) {
  digitalWrite(PIN_LED_1, LOW);
  digitalWrite(PIN_LED_2, LOW);
  digitalWrite(PIN_LED_3, LOW);
  digitalWrite(PIN_LED_4, LOW);
  digitalWrite(PIN_LED_5, LOW);
  digitalWrite(PIN_LED_6, LOW);
  digitalWrite(PIN_LED_7, LOW);
  digitalWrite(PIN_LED_8, LOW);
  
  switch(numero) {
    case 1:
      digitalWrite(PIN_LED_2, HIGH);  // Segmento b
      digitalWrite(PIN_LED_5, HIGH);  // Segmento c
      break;
    case 2:
      digitalWrite(PIN_LED_1, HIGH);  // Segmento a
      digitalWrite(PIN_LED_2, HIGH);  // Segmento b
      digitalWrite(PIN_LED_3, HIGH);  // Segmento d
      digitalWrite(PIN_LED_4, HIGH);  // Segmento e
      digitalWrite(PIN_LED_7, HIGH);  // Segmento g
      break;
    case 3:
      digitalWrite(PIN_LED_1, HIGH);  // Segmento a
      digitalWrite(PIN_LED_2, HIGH);  // Segmento b
      digitalWrite(PIN_LED_3, HIGH);  // Segmento c
      digitalWrite(PIN_LED_4, HIGH);  // Segmento d
      digitalWrite(PIN_LED_7, HIGH);  // Segmento g
      break;
    case 4:
      digitalWrite(PIN_LED_2, HIGH);  // Segmento b
      digitalWrite(PIN_LED_5, HIGH);  // Segmento c
      digitalWrite(PIN_LED_6, HIGH);  // Segmento f
      digitalWrite(PIN_LED_7, HIGH);  // Segmento g
      break;
    case 5:
      digitalWrite(PIN_LED_1, HIGH);  // Segmento a
      digitalWrite(PIN_LED_3, HIGH);  // Segmento c
      digitalWrite(PIN_LED_4, HIGH);  // Segmento d
      digitalWrite(PIN_LED_6, HIGH);  // Segmento f
      digitalWrite(PIN_LED_7, HIGH);  // Segmento g
      break;
    case 6:
      digitalWrite(PIN_LED_1, HIGH);  // Segmento a
      digitalWrite(PIN_LED_3, HIGH);  // Segmento c
      digitalWrite(PIN_LED_4, HIGH);  // Segmento d
      digitalWrite(PIN_LED_5, HIGH);  // Segmento e
      digitalWrite(PIN_LED_6, HIGH);  // Segmento f
      digitalWrite(PIN_LED_7, HIGH);  // Segmento g
      break;
    case 7:
      digitalWrite(PIN_LED_1, HIGH);  // Segmento a
      digitalWrite(PIN_LED_2, HIGH);  // Segmento b
      digitalWrite(PIN_LED_5, HIGH);  // Segmento c
      break;
    case 8:
      digitalWrite(PIN_LED_1, HIGH);  // Segmento a
      digitalWrite(PIN_LED_2, HIGH);  // Segmento b
      digitalWrite(PIN_LED_3, HIGH);  // Segmento c
      digitalWrite(PIN_LED_4, HIGH);  // Segmento d
      digitalWrite(PIN_LED_5, HIGH);  // Segmento e
      digitalWrite(PIN_LED_6, HIGH);  // Segmento f
      digitalWrite(PIN_LED_7, HIGH);  // Segmento g
      break;
    case 9:
      digitalWrite(PIN_LED_1, HIGH);  // Segmento a
      digitalWrite(PIN_LED_2, HIGH);  // Segmento b
      digitalWrite(PIN_LED_3, HIGH);  // Segmento c
      digitalWrite(PIN_LED_4, HIGH);  // Segmento d
      digitalWrite(PIN_LED_5, HIGH);  // Segmento e
      digitalWrite(PIN_LED_6, HIGH);  // Segmento f
      digitalWrite(PIN_LED_7, HIGH);  // Segmento g
      break;
  }
}
