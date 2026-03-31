# 04 - LED cu luminozitate controlata din potentiometru

## Ce face
Rotezi potentiometrul si LED-ul isi schimba luminozitatea.

## Ce are in plus
Nu e doar un exemplu minim.
Include:
- citire analogica
- mapare 0..1023 -> 0..255
- control PWM
- filtrare simpla pentru miscare mai lina
- afisare in Serial Monitor

## Componente
- Arduino Uno
- 1 LED
- 1 rezistenta 220 ohm
- 1 potentiometru
- breadboard
- fire jumper

## Conexiuni
- D9 -> rezistenta -> anod LED
- catod LED -> GND
- potentiometru:
  - stanga -> 5V
  - dreapta -> GND
  - mijloc -> A0

## Fisier cod
`potentiometer_smart_led.ino`

## Ce inveti aici
- diferenta dintre analog si digital
- cum functioneaza PWM
- cum se face o mapare de intervale
- cum poti face un semnal mai stabil prin filtrare simpla
