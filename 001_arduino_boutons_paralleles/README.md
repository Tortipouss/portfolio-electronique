# 001 · Deux boutons en parallèle pour contrôler une LED

Premier projet complet sur KiCad : schéma, empreintes, routage PCB et rendu 3D,
vérifié sur breadboard.

| | |
|:--|:--|
| **Date** | 2026-12-13 |
| **Durée** | 4 h |
| **Statut** | Terminé |
| **Matériel** | Arduino Uno Rev3, breadboard, 2 boutons poussoirs, 1 LED, résistances, jumpers — *starter kit Arduino Uno Rev3* |
| **Compétences** | Premier schéma complet, routage PCB, création d'empreintes |

## Fonctionnement

- Deux boutons poussoirs montés en parallèle sur une même entrée numérique
- La LED s'allume dès qu'un des deux boutons est appuyé

## Aperçus

| | |
|:--:|:--:|
| ![Breadboard](./images/breadboard.jpg) | ![Schéma KiCad](./images/schema.png) |
| Montage sur breadboard | Schéma électrique (KiCad) |
| ![Routage PCB](./images/pcb.png) | ![Rendu 3D](./images/carte.png) |
| Routage PCB | Rendu 3D de la carte |

## Fichiers

- [`kicad/`](./kicad/) — sources KiCad (projet, schéma, PCB)

## À retenir

- Premier passage complet du schéma au routage PCB dans KiCad
- Création et adaptation des empreintes
- Vérification du schéma par comparaison avec le montage breadboard

---

*Licence MIT — voir [LICENSE](../LICENSE). Projet réalisé avec le starter kit Arduino Uno Rev3.*
