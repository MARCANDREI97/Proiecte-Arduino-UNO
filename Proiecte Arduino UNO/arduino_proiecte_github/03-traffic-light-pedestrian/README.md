# 03 - Semafor cu buton pentru pietoni

## Ce face
Simuleaza un semafor auto cu 3 LED-uri:
- verde
- galben
- rosu

In plus, are un buton pentru pietoni:
- daca apesi butonul, cererea este memorata
- dupa faza verde, semaforul trece pe galben si apoi pe rosu
- faza de rosu dureaza mai mult pentru a permite trecerea pietonilor

## De ce e mai bun
Aici deja ai:
- mai multe iesiri digitale
- o secventa de stari
- o intrare de la buton
- memorarea unei cereri
- logica apropiata de un sistem real

## Componente
- Arduino Uno
- 3 LED-uri
- 3 rezistente 220 ohm
- 1 buton
- breadboard
- fire jumper

## Conexiuni
- D8 -> LED verde -> GND
- D9 -> LED galben -> GND
- D10 -> LED rosu -> GND
- D2 -> buton -> GND

## Fisier cod
`traffic_light_pedestrian.ino`

## Idei de extindere
- adaugi si LED pietonal rosu/verde
- adaugi buzzer
- adaugi timpi afisati pe LCD sau Serial Monitor
