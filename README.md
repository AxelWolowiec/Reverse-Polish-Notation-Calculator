# TP 7 — Calculatrice RPN

Le sujet complet est dans `TP 7.pdf`.

Ce TP porte sur les listes simplement chaînées, l'allocation dynamique de
mémoire et la manipulation d'une pile (notation polonaise inverse).

Aucun fichier de départ n'est fourni : créez les fichiers demandés par le
sujet. Le sujet demande une compilation sans warning (`-Wall`).

## Configurer Git

Avant votre premier commit, configurez votre identité Git sur la machine.
Ces réglages sont globaux (`--global`) et s'appliquent à tous vos dépôts :

```sh
git config --global user.name "Prénom Nom"
git config --global user.email "prenom.nom@sorbonne-universite.fr"
```

Vérifiez la configuration avec :

```sh
git config --global --list
```

Utilisez votre vrai nom et votre adresse Sorbonne Université. Si vous êtes sur
une machine partagée, vérifiez que ce n'est pas la configuration d'un autre
étudiant.

## Travailler dans le dépôt

```sh
git clone <url-du-depot>
cd tp7
```

Après avoir travaillé :

```sh
git status
git add .
git commit -m "TP7 : mon travail"
git push
```

**Un commit est nécessaire pour chaque question répondue.**

Penser à faire `git pull` avant de commencer si le dépôt a été modifié
entre-temps.
