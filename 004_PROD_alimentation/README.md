# 004 · Alimentation 230 V AC → 5 V DC

Carte d'alimentation utilisée en production à l'usine, reconstituée par
ingénierie inverse à partir de la carte existante.

> ⚠️ **Sécurité** — le côté primaire est alimenté en 230 V AC. Ne jamais
> manipuler, tester ou modifier la carte sous tension. La mesure et la
> manipulation se font hors tension, et le montage ne se fait pas sur
> breadboard.

| | |
|:--|:--|
| **Date** | 2026-12-17 |
| **Durée** | 4 h |
| **Statut** | Terminé — en production |
| **Type** | Carte de production |
| **Matériel** | Transformateur abaisseur, redresseur, condensateurs polarisés, régulateur 5 V, filtre, résistances, diodes |
| **Compétences** | Reverse engineering, création d'empreintes PCB, routage secteur |

## Contexte

Carte conçue pour l'usine et utilisée en production. Le schéma d'origine
n'était pas disponible : il a été reconstitué à partir de la carte physique.
La fiche est plus dense que les projets d'apprentissage du dépôt — davantage
de composants, un schéma secteur, et des empreintes créées sur mesure.

## Fonctionnement

- Abaissement de la tension secteur 230 V AC par transformateur
- Redressement puis filtrage pour obtenir une tension continue
- Régulation à 5 V DC en sortie

## Démarche

1. Identification des composants sur la carte existante
2. Relevé des pistes et des liaisons, report sur le schéma KiCad
3. Création des symboles et des empreintes manquantes
4. Vérification du schéma et du routage par comparaison avec la carte

## Aperçus

| | |
|:--:|:--:|
| ![Schéma KiCad](./images/schema.png) | ![Routage PCB](./images/pcb.png) |
| Schéma électrique (KiCad) | Routage PCB |
| ![Rendu 3D](./images/carte.png) | ![Carte en production](./images/photo.jpg) |
| Rendu 3D de la carte | Carte en production |

## Fichiers

- [`kicad/`](./kicad/) — sources KiCad (projet, schéma, PCB)
- [`my_library_pcb.pretty/`](../my_library_pcb.pretty/) — empreintes créées, dont celles du projet

## À retenir

- Recréer un schéma à partir d'une carte existante
- Concevoir des empreintes PCB sur mesure
- Travailler sur un circuit secteur : contraintes de sécurité et de routage

---

*Licence MIT — voir [LICENSE](../LICENSE).*
