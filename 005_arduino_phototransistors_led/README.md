# 005 · Interaction entre phototransistors et une LED RGB

La luminosité captée par trois phototransistors est lue par l'Arduino et
convertie en trois composantes pour piloter une LED RGB ; les valeurs sont
affichées en direct sur le moniteur série.

| | |
|:--|:--|
| **Date** | 2026-12-19 |
| **Durée** | 2 h |
| **Statut** | Terminé |
| **Matériel** | Arduino Uno Rev3, breadboard, 3 phototransistors, LED RGB, 3x résistance 220Ω, 3x résistance 10kΩ, jumpers — *starter kit Arduino Uno Rev3* |
| **Compétences** | Phototransistors, moniteur série, PWM |

## Fonctionnement

- Phototransistors branchés sur `A0`, `A1`, `A2`, lus par `analogRead()` (0–1023)
- Valeurs divisées par 4 pour passer dans la plage 0–255 attendue par `analogWrite()`
- LED RGB pilotée en PWM sur `D9`, `D10`, `D11` (rouge, vert, bleu)
- Valeurs brutes et recalculées affichées sur le moniteur série à 9600 bauds
- Une mesure par seconde (`delay(1000)`)

## Aperçus

| | |
|:--:|:--:|
| ![Breadboard](./images/breadboard.jpg) | ![Schéma KiCad](./images/schema.png) |
| Montage sur breadboard | Schéma électrique (KiCad) |
| ![Routage PCB](./images/pcb.png) | ![Rendu 3D](./images/carte.png) |
| Routage PCB | Rendu 3D de la carte |

## Fichiers

- [`code/code.ino`](./code/code.ino) — code Arduino
- [`kicad/`](./kicad/) — sources KiCad (projet, schéma, PCB)

## À retenir

- Conversion de la plage analogique 0–1023 vers 0–255 pour `analogWrite()`
- Pilotage en PWM d'une LED RGB
- Délai de 5 ms entre deux lectures pour laisser le CAN se stabiliser

---

*Licence MIT — voir [LICENSE](../LICENSE). Projet réalisé avec le starter kit Arduino Uno Rev3.*
