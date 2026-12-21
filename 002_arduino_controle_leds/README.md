# 002 · LEDs commandées par un bouton

Un bouton poussoir choisit entre deux comportements : au repos, la LED verte
reste allumée ; bouton appuyé, deux LEDs rouges clignotent en alternance.

| | |
|:--|:--|
| **Date** | 2026-12-13 |
| **Durée** | 2 h |
| **Statut** | Terminé |
| **Matériel** | Arduino Uno Rev3, breadboard, bouton poussoir, 3 LEDs (1 verte, 2 rouges), résistances, jumpers — *starter kit Arduino Uno Rev3* |
| **Compétences** | Entrées/sorties numériques, logique conditionnelle, temporisation |

## Fonctionnement

- Bouton sur `D2`, lu par `digitalRead()` (`LOW` = appuyé)
- LED verte sur `D3` ; deux LEDs rouges sur `D4` et `D5`
- Au repos : verte allumée, rouges éteintes
- Bouton appuyé : les deux rouges clignotent en alternance toutes les 250 ms (`delay(250)`)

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

- Lecture d'un bouton avec `digitalRead()` et gestion de l'état de l'entrée
- Séparation de deux comportements avec `if / else`
- Temporisation avec `delay()` — bloque la boucle, donc la réaction au bouton n'est vérifiée qu'une fois par cycle

---

*Licence MIT — voir [LICENSE](../LICENSE). Projet réalisé avec le starter kit Arduino Uno Rev3.*
