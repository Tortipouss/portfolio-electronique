# 008 · Piézo et boutons

Un petit clavier musical : chaque bouton joue une note différente sur le piézo (G, A, B, C).

| | |
|:--|:--|
| **Date** | 2026-12-29 |
| **Durée** | 1h |
| **Statut** | Terminé |
| **Matériel** | Arduino Uno Rev3, breadboard, 4 boutons poussoirs, résistances, piézo, jumpers — *starter kit Arduino Uno Rev3* |
| **Compétences** | Piézo, `tone()`, lecture analogique via un seul pin (`A0`) |

## Fonctionnement

- Les 4 boutons sont reliés à un réseau de résistances qui forme un pont diviseur, lu sur `A0` avec `analogRead()` (0–1023)
- Chaque bouton produit une plage de valeurs distincte sur `A0` :
  - Bouton 1 → ~1023
  - Bouton 2 → 1001–1010
  - Bouton 3 → 508–515
  - Bouton 4 → 3–15
- La plage lue est comparée à `notes[]` = `{262, 294, 330, 349}` Hz (sol, la, si, do)
- Le piézo est piloté sur la broche `D8` avec `tone()` ; `noTone()` coupe le son quand aucun bouton n'est pressé
- La valeur brute de `A0` est envoyée sur le moniteur série (9600 bauds) pour aider au calibrage des seuils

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

- Lecture de plusieurs boutons sur une seule entrée analogique (pont diviseur de résistances)
- Génération de notes avec `tone()` / `noTone()` sur un piézo
- Débogage des seuils via le moniteur série

---

*Licence MIT — voir [LICENSE](../LICENSE).\
Projet réalisé avec le starter kit Arduino Uno Rev3.*