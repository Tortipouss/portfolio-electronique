# 003 · Capteur de température et indicateur à trois LEDs

La température ambiante est mesurée par un capteur analogique et affichée sur
le moniteur série ; trois LEDs s'allument progressivement au-dessus de 22, 24
et 26 °C.

| | |
|:--|:--|
| **Date** | 2026-12-14 |
| **Durée** | 2 h |
| **Statut** | Terminé |
| **Matériel** | Arduino Uno Rev3, breadboard, capteur de température (à confirmer : TMP36 ?), 3 LEDs, 3 résistances, jumpers — *starter kit Arduino Uno Rev3* |
| **Compétences** | Moniteur série, conversion analogique, seuils logiques |

## Fonctionnement

- Capteur branché sur `A0`, lu par `analogRead()` (0–1023)
- Tension : `(sensorVal / 1024.0) × 5.0`
- Température : `(voltage − 0.5) × 100` (capteur de type TMP36 : 0,5 V à 0 °C, 10 mV/°C)
- Trois LEDs sur `D2`, `D3`, `D4` allumées par paliers au-dessus de `baselineTemp = 20 °C` : 22 °C, 24 °C, 26 °C
- Valeur brute, tension et température envoyées sur le moniteur série à 9600 bauds

## Aperçus

| | |
|:--:|:--:|
| ![Breadboard](./images/breadboard.jpg) | ![Schéma KiCad](./images/schema.png) |
| Montage sur breadboard | Schéma électrique (KiCad) |
| ![Routage PCB](./images/pcb.png) | ![Rendu 3D](./images/carte.png) |
| Routage PCB | Rendu 3D de la carte |
| ![Moniteur série](./images/serial.png) | |
| Sortie du moniteur série | |

## Fichiers

- [`code/code.ino`](./code/code.ino) — code Arduino
- [`kicad/`](./kicad/) — sources KiCad (projet, schéma, PCB)

## À retenir

- Conversion d'une valeur brute du CAN (0–1023) en tension puis en degrés Celsius
- Logique de seuils `if / else if` pour piloter les LEDs
- Affichage des grandeurs intermédiaires sur le moniteur série pour le débogage

---

*Licence MIT — voir [LICENSE](../LICENSE). Projet réalisé avec le starter kit Arduino Uno Rev3.*
