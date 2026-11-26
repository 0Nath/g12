# Ce qu'il y a dans le GAAAME

## obligatoire
murs
une arme
des ennemis (cercles gris)
plusieurs niveaux

## bonus
des armes
sol/plafond 
plein de niveaux/ennemis
sprites/animations
power up

### Code a faire
## main
trucs

## camera
fov
angle
coordonees 
vitesse
pv

## Map
liste de liste avec des murs . Ex: 
[[0,1,0]
[0,1,0]
[0,0,0]]
0 = pas de mur et apres c'est les textures

liste de textures

## clavier
Gestion du clavier:
un bit par touche (max 16 touches)
touche A:
010
touche B:
100
touche A+B:
110

methode pour recup une liste de touches

## Une classe par ennemis(ou classe interne)
position
pv
degats
vitesse

# A coder:
une fonction pour scale une image

# Niveau de gris
arguments : x, y, niveau (0=blanc, 1=gris clair, 2=gris moyen, 3=gris foncé, 4=noir)
dessine directement la couleure
