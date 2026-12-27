# Servomotor SG90 con Arduino

Ejemplo sencillo para mover un micro servo SG90 de 0 a 180 grados con la librería `Servo.h`.

![Conexión SG90 a Arduino UNO](conexion.png)

## Conexión

| Cable del SG90 | Arduino UNO |
|---|---|
| Marrón | GND |
| Rojo | 5V |
| Naranja (señal) | D9 |

## Cómo usarlo

1. Abre `servo_sg90.ino` en el IDE de Arduino.
2. Selecciona la placa Arduino UNO y el puerto.
3. Sube el programa: el servo va al centro (90°) y luego barre de 0° a 180° y de vuelta.

## Si el servo tiembla o el Arduino se reinicia

- El SG90 puede pedir picos de varios cientos de mA al arrancar. Con un solo servo suele bastar el USB; con dos o más usa una fuente de 5 V aparte.
- Si usas fuente aparte, une su GND con el GND del Arduino.
- Un condensador de 470 µF entre 5V y GND, cerca del servo, ayuda a suavizar los picos.
- Si no llega a los extremos o golpea el tope, ajusta los valores 500 y 2400 de `servo.attach()`.

## Tutorial completo

Explicación paso a paso en el blog: https://miscosasdeelectronica.blogspot.com/2026/10/blog-post_27.html
