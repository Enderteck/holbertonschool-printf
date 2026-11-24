# Projet holbertonschool-printf

Un super projet par deux super personnes.
Récréation simplifiée de printf() de <stdio.h>

# Commande de compilation:

`gcc *.c -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format`

Avec l'option pour le débogage:

`gcc *.c -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format -g`

# Fonctionalitées à implémenter:

## Fonctions:

- [x] void _putnbr(int nbr): <br> Permet d'imprimer les int.
- [x] void _put_u_nbr(int nbr): <br> Permet d'imprimer les unsigned int.
- [x] void _putchar(char c): <br> Permet d'imprimer les char.
- [x] void _putstr(char *str): <br> Permet d'imprimer les Strings (char *)
- [ ] int _printf(char *str, ...): <br> Fonction principale qui apelle toutes les autres.

## _printf doit renvoyer: 

- [ ] Soit le nombre de caractères qu'elle écrit
- [ ] Soit -1 si ce n'est pas possible

## _printf peut imprimer:

- [ ] La string passée sans les %*
- [ ] %d & %i
- [ ] %u
- [ ] %o
- [ ] %x
- [ ] %c
- [ ] %s

# Organisation des fichiers:

## _printf.c:

Fichier principal de la fonction & des fonction importantes

## print_fts:

Fonctions de base permettant d'imprimer du texte avec write (putchar & putstr)

## print_vartypes:

Fonctions qui permettent l'impresion de chaque type de variable

