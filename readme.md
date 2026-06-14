# Apprentissage du Langage C - Logique & Système

Ce dépôt rassemble mes projets et exercices pratiques en **Langage C**. L'objectif est de comprendre les mécanismes bas niveau, la gestion de la mémoire, et de faire le pont avec des concepts de sécurité applicative et de réseau.

Ayant déjà des bases en Python, ce parcours me permet de voir ce qui se passe "sous le capot" (pointeurs, gestion des chaînes en mémoire, allocation).

## 🚀 Projets inclus

### 1. Le Devineur (`01_devineur/`)
* **Concepts :** Boucles (`while`), conditions complexes (`&&`), génération de nombres aléatoires (`rand`, `srand`) basés sur le temps de la machine (`time.h`).
* **Règle :** Trouver un nombre entre 1 et 100 en moins de 8 tentatives.

### 2. Générateur de Mots de Passe Sécurisés (`02_generateur_mdp/`)
* **Concepts :** Tableaux de caractères (`char[]`), manipulation de la mémoire, importance cruciale du caractère de fin de chaîne (`\0`).
* **Sécurité :** Limitation de la saisie utilisateur avec `scanf` pour éviter les failles de type *Buffer Overflow*.

---

## 🛠️ Comment compiler et lancer les projets ?

Sur un système Linux (ou WSL), utilisez le compilateur `gcc`.

```bash
# Exemple pour compiler et lancer en une seule ligne :
gcc main.c -o programme && ./programme
