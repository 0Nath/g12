
### Fonctionnement du code
L'execution de ```python  Generator.py fichier.vm``` fait:

1. Crée l'instance generator
2. boucle: appelle generator.\__next__() qui appel generator._next():

        1. recupere la prochaine commande de parser.next()

                1. genere un dictionnaire avec la commande a partir du dico donné par lexer, qui l'a lu grace au reader (??)

        2. affiche arith/pushpop/branching/function en fonction de la commande

# A faire
## pushpop.py
### push
push constant i: charge i sur SP (fait)

push static i: push au nom de fichier+i. ex dans le fichier 120.vm: push static 10 = push 130 (fait)

push temp i: temp[0] = 5 (taille de 8) (fait)

push latt i: charge la valeur a i+latt sur SP (fait)

push pointer: on fait pas??



### pop
l'inverse

## arith.py (fait)

add, sub (RAM[SP]- RAM[SP-1]), or, and

neg, not

eq, neq, lt, gt


## branching.py
label _label_

goto _label_

if-goto _label_: si la valeur en haut du SP est !0 alors jmp. On pop SP?

## function.py


