// Servomotor SG90 con Arduino UNO
// Barrido 0-180 grados y posición fija con potenciómetro opcional
// Tutorial: https://miscosasdeelectronica.blogspot.com/2026/10/blog-post_27.html
#include <Servo.h>

const int PIN_SERVO = 9;   // señal (cable naranja)
Servo servo;

void setup() {
  servo.attach(PIN_SERVO, 500, 2400); // pulsos mínimo y máximo en microsegundos
  servo.write(90);                    // centro al arrancar
  delay(500);
}

void loop() {
  for (int a = 0; a <= 180; a++) { servo.write(a); delay(15); }
  delay(300);
  for (int a = 180; a >= 0; a--) { servo.write(a); delay(15); }
  delay(300);
}
