# Projet holbertonschool-printf

### Auteur:

Adrien Jouffrey (<jouffrey.adrien@gmail.com>)

## Description:

Recréation simplifiée de la fonction printf() de la librairie <stdio.h>.

## Environement de développement testé:

| OS | Architecture | Version Gcc | Standard C | Norme |
| :-----: | :-: | :-----: | :---: | :-: |
| Fedora Linux 45 Workstation| x86_64 | 16.2.1 20261029 (Red Hat 16.2.1-3) | C89 | Betty |

Voir [les options de compilation](#compilation-flags).

## Commande de compilation:{#compilation-flags}

Copilation normale:

```bash
gcc *.c -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format
```

Avec l'option `-g` pour le débogage:

```bash
gcc *.c -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format -g
```

## Utilisation:

S'utilise exactement comme `printf`, mais est appellée avec `_printf`. Ne peut pas imprimer tout ce que peut printf. Voir
[ceci](#formats) pour les formats supportés.

Exemples d'utilisation:

```c
int a = 20;
 
_printf("Nombre: %d", 20);
```

> Output: Nombre: 20

## Schéma d'execution simplifiée:

![Execution flowchart](https://github.com/Enderteck/correction-printf/blob/main/Sch%C3%A9ma.jpg)

## Descriptions des fonctions du programme:

- [x] **int _printf(char *str, ...)**:
<br> Fonction principale appelée pour afficher du texte, elle apelle toutes les autres.
- [x] **int is_printable(const char *str)**:
<br> Vérifie que la suite de caractère envoiyée peut être imprimée, en renvoyant 1 quand c'est le cas et 0 dans l'autre.
- [x] **void _put_char(char c, int *length)**:
<br> Permet d'imprimer les caractères (`%c`).
- [x] **void _put_str(char *str, int *length)**:
<br> Permet d'imprimer les suites de caractères (`%s`).
- [x] **void _put_int(int nbr, int *length)**:
<br> Permet d'imprimer les nombres entiers (`%i` & `%d`).
- [x] **void _put_u_int(unsigned int nbr, int *length)**: 
<br> Permet d'imprimer les nombres entiers non signés (`%u`).
- [x] **void _put_u_int_octal(unsigned int nbr, int *length)**:
<br> Permet d'imprimer les nombres entiers sans signes en format octal (`%o`).
- [x] **void _put_u_int_hexa(unsigned int nbr, int uprcase, int *length)**:
<br> Permet d'imprimer les nombres entiers sans signes en format hexadécimal. Recoit 0 dans `uprcase` pour les minuscules et 1 pour les majuscules

# Spécifications de la fonction _printf:

## Peut imprimer:{#formats}

- [x] Les `%` avec `%%`
- [x] La suite de caractère passée en remplçant les `%?`
- [x] Les nombres entiers avec `%d` & `%i`
- [x] Les nombres entiers naturels avec `%u`
- [x] Les nombres entiers en octal avec `%o`
- [x] Les nombres entiers en hexadécimal en minuscule avec `%x`
- [x] Les nombres entiers en hexadécimal en majuscule avec `%X`
- [x] Les caractères avec `%c`
- [x] Les suites de caractères avec `%s`

## Renvoie:

- [x] Le nombre de caractères qu'elle écrit
- [x] -1 si ce n'est pas possible

## Gestion de la mémoire et limitations:

Le programme ne fait pas d'allocations sur la Heap (Tas). Il n'y a donc pas de fuites de mémoires possibles.

# Organisation des fichiers:

## _printf.c:

Fichier principal de logique.
C'est lui qui contient la fonction `_printf`, la fonction de vérification de la suite de caractères passée à `_printf`, et la logique de choix de la fonction utilisée pour imprimer chaque type de variable.
Il contient aussi la fonction d'impression la plus utilisée, `_putchar`, capable d'imprimer un caractère.

## print_functions.c:

Fonctions qui permettent l'impresion de chaque type de variable.
C'est donc celles: pour imprimer les suites de caractères et imprimer en texte les entiers sans signes, et les nombres entiers, en décimale, octale ou hexadécimal.

## main.c:

Fonction de test appelant printf & _printf pour comparer ce qu'elles écrivent et renvoient.
