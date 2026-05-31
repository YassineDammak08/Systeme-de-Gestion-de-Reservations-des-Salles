# 🏢 Système de Gestion de Réservations de Salles

### Projet de Programmation C Avancée — 2025

**Auteurs :** Yassine Dammak

**Langage :** C (C11), GCC
**Architecture :** Modulaire (fichiers `.c` + `.h`), interface en mode texte
**Persistance :** Fichiers texte (`.cfg`, `.dat`, `.csv`) et génération de fichiers factures `.txt`

---

## 📌 1. Introduction

Ce projet consiste à développer un **logiciel complet** de gestion de réservations pour salles de réunion, destiné aux petites entreprises et espaces de coworking.
L’application est entièrement réalisée en **langage C**, avec :

* une architecture modulaire professionnelle,
* une interface utilisateur en mode terminal,
* une persistance des données dans des fichiers,
* un système de facturation automatique,
* des statistiques d'utilisation,
* et une série de fonctionnalités avancées (annulations, recherches, export CSV…).

Ce projet couvre la totalité des compétences demandées dans le module *Programmation C avancée* :
structuration en modules, gestion de la mémoire dynamique, fichiers, contrôles d'erreurs, modularité et conception propre.

---

## 🧱 2. Fonctionnalités principales

### ✔ Gestion des salles

* Chargement depuis un fichier `data/salles.cfg`
* Informations : nom, capacité, tarif horaire, équipements
* Accessible dans le menu (`1. Afficher les salles`)

---

### ✔ Gestion des réservations

* Ajout avec vérification :

  * disponibilité de la salle (pas de chevauchement),
  * capacité maximale,
  * cohérence des heures.
* Calcul automatique du tarif total.
* Affichage complet des réservations.
* Annulation (statut = annulé).
* Recherche par nom de client.

---

### ✔ Facturation automatique

* Génération d’un fichier `.txt` dans `data/factures/`
* Contenu : détails de la réservation, tarif, durée, salle…

---

### ✔ Statistiques

* Chiffre d’affaires par salle
* Nombre de réservations par mois
* Salles les plus populaires

---

### ✔ Persistance (Tâche 6)

* Chargement automatique au démarrage
* Sauvegarde automatique après :

  * ajout de réservation
  * annulation de réservation
* Sauvegarde manuelle via menu
* Fichier principal : `data/reservations.dat`

---

### ✔ Fonctionnalités avancées (tâche bonus)

* Recherche par nom de client
* Export CSV vers `data/reservations_export.csv`
* Gestion des statuts (EN_ATTENTE, CONFIRME, ANNULE)

---

## 📁 3. Architecture du projet

```
projet-reservations-c/
│
├── include/                 # Headers (.h)
│   ├── types.h
│   ├── utils.h
│   ├── salle.h
│   ├── reservation.h
│   ├── facture.h
│   ├── stats.h
│   ├── persistence.h
│   └── menu.h
│
├── src/                     # Implémentations (.c)
│   ├── main.c
│   ├── utils.c
│   ├── salle.c
│   ├── reservation.c
│   ├── facture.c
│   ├── stats.c
│   ├── persistence.c
│   └── menu.c
│
├── data/                    # Données du programme
│   ├── salles.cfg
│   ├── reservations.dat
│   ├── reservations_export.csv
│   └── factures/
│        └── facture_<ID>.txt
│
├── Makefile
└── README.md
```

---

## 🛠 4. Compilation

Assurez-vous d’être dans le dossier racine du projet, puis exécutez :

```bash
make
```

L’exécutable `reservations` sera généré dans le répertoire courant.

Pour nettoyer les fichiers objets :

```bash
make clean
```

---

## ▶ 5. Lancement du programme

Créer le dossier des factures (si non existant) :

```bash
mkdir -p data/factures
```

Puis exécuter :

```bash
./reservations
```

---

## 🧪 6. Exemple de fichier salles (data/salles.cfg)

```text
# id;nom;capacite;tarif_horaire;equipements
1;Salle A;10;30.0;Projecteur, Wi-Fi
2;Salle B;20;45.5;TV, Tableau blanc
3;Salle C;5;15.0;Salle pour petites réunions
```

---

## 🧪 7. Exemple de fichier de test avec 24 réservations (data/reservations.dat)

Pour tester l’application avec un jeu de données riche :

```text
# id;nom_client;salle_id;jour;mois;annee;h_debut;min_debut;h_fin;min_fin;nb_personnes;tarif_total;statut
1;Alice;1;10;1;2025;9;0;11;0;5;60.00;1
2;Bob;1;12;1;2025;14;0;16;30;8;75.00;1
3;Charlie;1;15;2;2025;8;30;10;0;4;45.00;1
4;Alice;1;20;2;2025;11;0;13;0;10;60.00;2
5;David;1;25;3;2025;9;0;12;0;6;90.00;1
6;Emma;1;28;3;2025;16;0;18;0;3;60.00;0
7;Frank;2;5;1;2025;9;0;12;0;12;136.50;1
8;Grace;2;18;1;2025;13;0;15;0;15;91.00;1
9;Heidi;2;22;2;2025;10;0;12;30;10;113.75;1
10;Ivan;2;1;3;2025;9;30;11;0;18;68.25;2
11;Judy;2;3;3;2025;14;0;17;0;20;136.50;1
12;Bob;2;30;3;2025;8;0;10;0;8;91.00;1
13;Kevin;3;8;1;2025;9;0;11;0;4;30.00;1
14;Laura;3;10;1;2025;11;30;13;0;5;22.50;1
15;Mallory;3;12;2;2025;15;0;17;30;5;37.50;1
16;Niaj;3;18;2;2025;9;0;10;0;3;15.00;2
17;Olivia;3;22;3;2025;10;0;12;0;4;30.00;1
18;Peggy;3;28;3;2025;8;0;9;30;5;22.50;1
19;Quentin;1;2;4;2025;9;0;11;0;7;60.00;1
20;Rachel;2;4;4;2025;10;0;13;0;18;136.50;1
21;Steve;3;6;4;2025;14;0;16;0;5;30.00;1
22;Trent;1;8;5;2025;9;0;10;30;6;45.00;1
23;Uma;2;10;5;2025;11;0;13;0;10;91.00;1
24;Victor;3;12;5;2025;15;0;18;0;5;45.00;1
```

---

## 📊 8. Contenu du menu principal

```
1. Afficher les salles
2. Afficher les reservations
3. Ajouter une reservation
4. Annuler une reservation
5. Rechercher les reservations d'un client
6. Generer une facture pour une reservation
7. Afficher les statistiques
8. Exporter les reservations en CSV
9. Sauvegarder les donnees
0. Quitter
```

Toutes les opérations sont robustes et contrôlées.

---

## 🔒 9. Gestion mémoire & robustesse

* Utilisation de `malloc`, `realloc`, `free`
* Vérification de toutes les ouvertures de fichiers
* Saisie utilisateur sécurisée (`lire_chaine`, `lire_entier`)
* Vérification de chevauchements et erreurs de logique

---

## 📦 10. Améliorations possibles (futures extensions)

* Tri avancé des réservations
* Système de login administrateur
* Format JSON ou binaire pour sérialisation
* Interface graphique (GTK)
* Gestion des notifications email fictives

---

## 🎯 11. Conclusion

Ce projet constitue une **application complète**, structurée et robuste en langage C.
Il couvre l’ensemble des aspects requis : modularité, gestion mémoire, fichiers, structures avancées, vérifications, statuts, statistiques, facturation.

Il offre une base solide pour des extensions futures et reflète une méthodologie professionnelle de développement logiciel.

---
