# Projet holbertonschool-printf

Un super projet par deux super personnes.
Récréation simplifiée de printf() de <stdio.h>

# Commande de compilation:

`gcc *.c -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format`

Pour le débogage:

`gcc *.c -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format -g`

# Fonctionalités à implémenter:

## Fonctions:

- [ ] void _putnbr(int nbr);
- [ ] void _put_u_nbr(int nbr);
- [ ] void _putchar(char c);
- [ ] void _putstr(char *str);
- [ ] int _printf(char *str, ...);

## Return: 

- [ ] le nombre de caractères écrits
- [ ] -1

## Peut imprimer:

- [ ] La string passée sans les %*
- [ ] %d & %i
- [ ] %u
- [ ] %o
- [ ] %x
- [ ] %c
- [ ] %s

# Organisation des fichiers:

_printf.c:

Fichier principal de la fonction & des fonction importantes

print_fts:

Fonctions de base pour imprimer du texte (putchar & putstr)

print_vartypes

Fonctions qui impriment chaque type de variable


