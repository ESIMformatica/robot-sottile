#include <ESP32Servo.h>

Servo miServo;

int pinServo = 18;
int botonDerecha = 4;
int botonIzquierda = 5;

int posicion = 90; // arranca en el medio

void setup() {
  miServo.attach(pinServo);

  pinMode(botonDerecha, INPUT_PULLUP);
  pinMode(botonIzquierda, INPUT_PULLUP);

  miServo.write(posicion);
}

void loop() {

  // Botón derecha → va a 180°
  if (digitalRead(botonDerecha) == LOW) {

    for (int i = posicion; i <= 180; i++) {
      miServo.write(i);
      delay(15); // velocidad (más chico = más rápido)
    }

    posicion = 180;
  }

  // Botón izquierda → va a 0°
  if (digitalRead(botonIzquierda) == LOW) {

    for (int i = posicion; i >= 0; i--) {
      miServo.write(i);
      delay(15);
    }

    posicion = 0;
  }
}