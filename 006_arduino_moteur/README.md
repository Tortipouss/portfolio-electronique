# 006 · Contrôle d'un servomoteur avec un potentiomètre

La position du potentiomètre est lue par l'Arduino et convertie en un angle
envoyé à un servomoteur ; la valeur est affichée en direct sur le moniteur série.

| | |
|:--|:--|
| **Date** | 2026-12-21 |
| **Durée** | 1 h 45 |
| **Statut** | Terminé |
| **Matériel** | Arduino Uno Rev3, breadboard, potentiomètre 10 kΩ, servomoteur, jumpers, 2x condensateurs 100μF  — *starter kit Arduino Uno Rev3* |
| **Compétences** | Servomoteur, potentiomètre, moniteur série |

## Fonctionnement

- Potentiomètre branché sur `A0`, lu avec `analogRead()` (0–1023)
- Valeur convertie en angle par `map(potVal, 0, 1023, 0, 180)`
- Servomoteur piloté sur la broche `D9` avec la bibliothèque `Servo`
- Valeur et angle envoyés sur le moniteur série à 9600 bauds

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

- Conversion d'une plage analogique 0–1023 en angle de servomoteur
- Utilisation de la bibliothèque `Servo` et du moniteur série pour le débogage

---

*Licence MIT — voir [LICENSE](../LICENSE).\
Projet réalisé avec le starter kit Arduino Uno Rev3.*
