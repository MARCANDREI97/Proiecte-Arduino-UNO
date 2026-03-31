# 02 - LED cu buton, toggle si debounce

## Ce face
La fiecare apasare a butonului:
- daca LED-ul e stins, se aprinde
- daca LED-ul e aprins, se stinge

## Ce are in plus
Nu este doar un buton simplu care tine LED-ul aprins cat timp apesi.
Are:
- `toggle`
- `debounce software`
- `INPUT_PULLUP`

## Componente
- Arduino Uno
- 1 LED
- 1 rezistenta 220 ohm
- 1 buton
- breadboard
- fire jumper

## Conexiuni
- D8 -> rezistenta 220 ohm -> anod LED
- catod LED -> GND
- un pin al butonului -> D2
- pinul opus al butonului -> GND

## Observatie importanta
Pentru buton se foloseste `INPUT_PULLUP`, deci pinul sta implicit pe HIGH.
Cand apesi, pinul merge la GND, deci citirea devine LOW.

## Fisier cod
`button_toggle_led.ino`

## Idei de extindere
- apasare lunga = blink
- dublu click = alta functie
- 2 butoane pentru 2 moduri diferite
