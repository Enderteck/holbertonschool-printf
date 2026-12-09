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

Pour le débogage rapide, un Makefile existe dans .test:

```bash
cd .test/
make
```

Puis:
```
./_printftest
```
Ou:
```
gdb ./_printftest
```
Ou encore:
```
valgrind --leak-check=full --track-origins=yes --trace-malloc=yes ./_printftest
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

## Explication d'execution simplifiée:

La fonction _printf récupère la suite de caractère passée puis remplace les variables marquées par des % par leur valeur pasée en argument sous un format texte spécifié par une lettre après le %. La fonction peut imprimer 1023 caractères.

## Descriptions des fonctions du programme:

- [x] **int _printf(const char *format, ...)**:
<br> Fonction principale appelée pour afficher du texte, elle apelle toutes les autres.

- [x] **int fill_buffer(char *buffer, int *index, const char *str, va_list args)**:
<br> Remplit le buffer du texte normal et apelle la fonction de tri s'il faut.

- [x] **int vartype_cases(char *buffer, int *index, const char *format, va_list args)**:
<br> Trouve le type de variable spécifié par un spécificateur de format '%' pour utiliser la bonne fonctuion d'écriture dans le buffer.

- [x] **int _put_str(char *buffer, int *index, char *str, int size)**:
<br> Ajoute une suite de caractère au buffer.

- [x] **int _put_int(char *buffer, int *index, int nbr)**:
<br> Ajoute une varible `int` au buffer en la convertissant en chiffre uns par uns.

- [x] **int _put_u_int(char *buffer, int *index, unsigned int nbr, unsigned int base)**:
<br> Ajoute une varible `unsigned int` au buffer en la convertissant en chiffre, selon une base décimale, uns par uns.

- [x] **int print_buffer(char *buffer, int *index)**:
<br> Imprime le buffer quand appelé.

# Spécifications de la fonction _printf:

## Peut imprimer:{#formats}

- [x] La suite de caractère passée sans `%`
- [x] Les `%` avec `%%`
- [x] Les nombres entiers avec `%d` & `%i`
- [x] Les nombres entiers naturels avec `%u`
- [x] Les nombres entiers en octal avec `%o`
- [x] Les nombres entiers en hexadécimal en minuscule avec `%x`
- [x] Les nombres entiers en hexadécimal en majuscule avec `%X`
- [x] Les caractères avec `%c`
- [x] Les suites de caractères avec `%s`

## Renvoie:

- [x] Le nombre de caractères qu'elle écrit
- [x] -1 si ce n'est pas possible ou s'il y a eut une erreur

## Gestion de la mémoire et limitations:

Le programme alloue 1024 octets sur le Tas et les libère toujours à la fin avec free.

# Organisation des fichiers:

## _printf.c:

Fichier principal de logique.
C'est lui qui contient la fonction `_printf`, la fonction qui détermine la fonction utilisée pour converte chaque type de variable.
Il contient aussi la fonction d'impression finale `print_buffer`.

## write_variable_types.c:

Fonctions qui permettent l'ajout au buffer de chaque type de variable.
Il contient donc les fonctions pour gérer les suites de caractères, les entiers, et les entiers sans signes, à écrire dans le buffer en décimal, octal ou hexadécimal.

## main.c:

Fonction de test appelant printf & _printf pour comparer ce qu'elles écrivent et renvoient.
