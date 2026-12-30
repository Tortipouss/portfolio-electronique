# 007 · Thérémine lumineux

Le pièzo émet du bruit en fonction de la quantité de lumière reçue par le phototransistor. 

| | |
|:--|:--|
| **Date** | 2026-12-27 |
| **Durée** | 1 h |
| **Statut** | Terminé |
| **Matériel** | Arduino Uno Rev3, breadboard, phototransistor, jumpers, pièzo  — *starter kit Arduino Uno Rev3* |
| **Compétences** | Piezo, conversion de signal |

## Fonctionnement

- Phototransistor branché sur `A0`, lu avec `analogRead()` (0–1023)
- Calibration du phototransistor durant les 5 premières secondes
- Valeur convertie afin d'être correctement interprétée par le pièzo `map(sensorValue, sensorLow, sensorHigh, 50, 4000)`
- Pièzo piloté sur la broche `D8`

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

- Calibration d'un phototransistor
- Utilisation du pièzo
---

*Licence MIT — voir [LICENSE](../LICENSE).\
Projet réalisé avec le starter kit Arduino Uno Rev3.*
