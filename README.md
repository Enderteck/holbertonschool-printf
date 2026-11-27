# Projet holbertonschool-printf

Récréation simplifiée de la fonction printf() de la librairie <stdio.h>

# Commande de compilation:

```bash
gcc *.c -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format
```

Avec l'option pour le débogage:

```bash
gcc *.c -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format -g
```

# Fonctionalitées à implémenter:

Printf doit pouvoir imprimer du texte passé normalement

## _printf doit renvoyer: 

- [ ] Soit le nombre de caractères qu'elle écrit
- [ ] Soit -1 si ce n'est pas possible

## _printf peut imprimer:

- [ ] La string passée sans les %*
- [ ] Nombres décimaux entiers avec %d & %i
- [ ] Nombres décimaux entiers naturels avec %u
- [ ] Nombres octaux avec %o
- [ ] Nombres hexadécimaux avec %x
- [ ] Caractères avec %c
- [ ] Suites de caractères avec %s

## Fonctions:

- [x] void _putchar(char c): <br> Permet d'imprimer les char.
- [x] void _putstr(char *str): <br> Permet d'imprimer les Strings (char *)
- [x] void _putnbr(int nbr): <br> Permet d'imprimer les int.
- [x] void _put_u_nbr(int nbr): <br> Permet d'imprimer les unsigned int.
- [ ] void _put_octal(int nbr): <br> Permet d'imprimer les int en format octal.
- [ ] void _put_hexa(int nbr): <br> Permet d'imprimer les int en format hexadécimal.
- [ ] int _printf(char *str, ...): <br> Fonction principale qui apelle toutes les autres.

# Organisation des fichiers:

## _printf.c:

Fichier principal de la fonction & des fonction importantes

## print_fts:

Fonctions de base permettant d'imprimer du texte avec write (putchar & putstr)

## print_vartypes:

Fonctions qui permettent l'impresion de chaque type de variable

