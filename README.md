# Portfolio électronique

Cartes électroniques conçues avec KiCad.

![KiCad](https://img.shields.io/badge/KiCad-314CB0?logo=kicad&logoColor=white)
![Arduino](https://img.shields.io/badge/Arduino-00979D?logo=arduino&logoColor=white)
[![Licence MIT](https://img.shields.io/badge/licence-MIT-green)](LICENSE)

## Projets

Du plus récent au plus ancien. Chaque numéro renvoie au dossier du projet.\
⭐ = Projets phares

| # | Projet | Type | Compétences | Durée | Date |
|:--|:-------|:-----|:------------|------:|:-----|
|[009](009_arduino_sablier_numerique/) | Simulation d'un sablier avec des LEDs | Personnel | interrupteur à bille, `millis()` | 1 h 30 | 30 déc. 2026
|[008](008_arduino_piezo_boutons/) | Contrôle d'un pièzo à l'aide de boutons | Personnel | Piézo, `tone()` | 1 h | 29 déc. 2026
| [007](007_arduino_theremine_lumineux/) | Contrôle d'un pièzo à l'aide de la lumière | Personnel | Pièzo, phototransistors | 1 h | 27 déc. 2026 |
| [006](006_arduino_moteur/) | Contrôle d'un servomoteur au potentiomètre | Personnel | Servomoteur, potentiomètre | 1 h 45 | 21 déc. 2026 |
| [005](005_arduino_phototransistors_led/) | Phototransistors et LED | Personnel | Moniteur série, phototransistors | 2 h | 19 déc. 2026 |
| [004](004_PROD_alimentation/) ⭐ | Transformateur 230 V AC → 5 V DC | **Production** | Création d'empreintes PCB, reverse engineering | 7 h | 17 déc. 2026 |
| [003](003_arduino_temperature/) | Capteur de température | Personnel | Moniteur série | 2 h | 14 déc. 2026 |
| [002](002_arduino_controle_leds/) | Programmation de LEDs et contrôle avec un bouton | Personnel | Code Arduino, schéma plus dense | 2 h | 13 déc. 2026 |
| [001](001_arduino_boutons_paralleles/) | Boutons en parallèle + LED | Personnel | Premier projet autonome sur KiCad | 4 h | 13 déc. 2026 |

## Conventions de nommage

- `NNN_` : identifiant chronologique sur trois chiffres
- `PROD` en deuxième position : carte utilisée en production
- le reste du nom décrit le projet librement

## Bibliothèque partagée

- `my_library.kicad_sym` — symboles créés pour les projets
- `my_library_pcb.pretty/` — empreintes PCB

## Logiciels

KiCad (schéma, empreintes, routage, rendu 3D) · Arduino IDE 2

## Prochainement

- Serveurs IT
- D'autres modèles de cartes Arduino
