# 009 · Sablier numérique

Un sablier électronique : 6 LEDs s'allument l'une après l'autre à intervalle régulier, et un interrupteur à bille remet le cycle à zéro.

| | |
|:--|:--|
| **Date** | 2026-12-30 |
| **Durée** | 1h30 |
| **Statut** | Terminé |
| **Matériel** | Arduino Uno Rev3, breadboard, 6 LEDs, 1 interrupteur à bille (un bouton fait aussi l'affaire), résistances, jumpers — *starter kit Arduino Uno Rev3* |
| **Compétences** | `millis()` sans `delay()`, séquencement de LEDs, détection d'état de l'interrupteur |

## Fonctionnement

- Les 6 LEDs sont câblées sur les broches `D2` à `D7` (sorties numériques), initialisées en boucle dans `setup()`
- L'interrupteur est lu sur `D8` en mode `INPUT`
- Un chrono logiciel basé sur `millis()` déclenche l'allumage d'une LED supplémentaire toutes les 600 000 ms, soit **10 minutes**
- À chaque intervalle écoulé, `previousTime` est mémorisé et l'index de LED (`led`) est incrémenté : les LEDs s'allument donc cumulativement, de `D2` vers `D7`
- La variable `led` peut atteindre 7 après la dernière LED ; un bloc est réservé (commenté) pour un comportement spécifique en fin de cycle (LED 6 = dernière)
- Un changement d'état de l'interrupteur (`switchState != prevSwitchState`) éteint toutes les LEDs, remet `led = 2` et réinitialise `previousTime` : le sablier repart de zéro
- `previousTime` et `currentTime` sont en `unsigned long` pour gérer correctement le débordement de `millis()` (~49 jours)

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

- Séquencement temporel avec `millis()` plutôt que `delay()`, pour garder la boucle réactive (l'interrupteur reste lu en permanence)
- Détection d'appui par comparaison d'état (`prevSwitchState` / `switchState`)
- Réinitialisation propre d'une séquence et de son chrono via une condition externe

---

*Licence MIT — voir [LICENSE](../LICENSE).\
Projet réalisé avec le starter kit Arduino Uno Rev3.*
