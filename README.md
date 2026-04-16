# My World

## Description

My World est un projet Epitech de programmation graphique en **C / CSFML**.
L'objectif est de créer un programme de terraformation interactif permettant d'afficher
et d'éditer une carte en temps réel, en s'inspirant du concept de *Tycoon Terrain for Unity3D*.

---

## Objectifs

- Afficher une carte en projection 3D (2D isométrique)
- Permettre l'édition de la carte à l'exécution (relief, textures, couches)
- Proposer une interface utilisateur intuitive avec toolbar, boutons et interactions souris/clavier
- Gérer les animations de manière indépendante du framerate

---

## Fonctionnalités

### Mandatory
- Fermeture de la fenêtre via les événements
- Gestion des entrées souris et clavier
- Animations indépendantes du framerate

### Must
- Affichage de la carte en projection 3D
- Textures sur la carte
- Sélection des tiles à la souris
- Au moins 3 effets disponibles via une toolbar :
  - Modification de l'altitude
  - Réinitialisation des altitudes
  - Modification de la taille de la zone d'effet

### Should
- Fenêtre entre 800x600 et 1920x1080 pixels
- Taille de la carte configurable via des textboxes
- Tooltips au survol des éléments de la toolbar
- Boutons avec 3 états visuels : idle, hover, clicked
- Couches additionnelles (eau, lave, etc.)
- Textures sur les tiles
- Sauvegarde au format `.legend`
- Déplacement sur la carte avec les touches directionnelles
- Zoom clavier et/ou molette souris

### Could
- Sauvegarde et chargement de carte à l'exécution
- Nom du fichier de sauvegarde choisi à l'exécution
- Rotation de caméra sur tous les axes
- Couches animées
- Raccourcis clavier pour les outils
- Sons sur les actions utilisateur
- Textures adaptées à la direction de la pente des tiles
- Ajout d'éléments (bâtiments, routes) selon le relief
- Zones eau/lave

---

### Contrôles

| Action                        | Contrôle                  |
|-------------------------------|---------------------------|
| Déplacer la caméra            | Touches directionnelles   |
| Sélectionner un tile          | Clic souris               |
| Zoomer / Dézoomer             | Molette ou clavier        |
| Changer d'outil               | Toolbar / Raccourcis      |
| Sauvegarder la carte          | Bouton dans la toolbar    |
| Charger une carte             | Bouton dans la toolbar    |
| Fermer la fenêtre             | Touche ECHAP              |

---

## Langage & Dépendances

| Élément       | Détail                        |
|---------------|-------------------------------|
| Langage       | C                             |
| Bibliothèque  | CSFML                         |
| Compilation   | Makefile                      |
| Binaire       | `my_world`                    |

---

## Références

- [CSFML Documentation](https://www.sfml-dev.org/documentation/2.5/)
- [Tycoon Terrain for Unity3D](https://assetstore.unity.com/)
- [Isometric Projection](https://en.wikipedia.org/wiki/Isometric_projection)

---

## Auteurs

Projet réalisé dans le cadre du cursus **Epitech**.