*This activity has been created as part of the 42 curriculum by dcarine.*

# 🖨️ ft_printf

> *Parce que `ft_putnbr()` et `ft_putstr()` ne suffisent pas.*

![Langage](https://img.shields.io/badge/langage-C-00599C?logo=c&logoColor=white)
![Norme](https://img.shields.io/badge/norme-42-success)
![Flags](https://img.shields.io/badge/flags-Wall%20Wextra%20Werror-orange)
![Sortie](https://img.shields.io/badge/sortie-libftprintf.a-blueviolet)

---

## 📖 Description

### 🎯 Le but du projet

Ce projet consiste à **recoder la fonction `printf()` de la libc**, celle qui permet d'afficher du texte formaté dans le terminal.

Le résultat est une **bibliothèque statique** (`libftprintf.a`) qui contient la fonction :

```c
int ft_printf(const char *, ...);
```

Comme `printf()`, elle **retourne le nombre de caractères affichés**.

### 💡 Ce que l'on apprend

| 🧠 Notion | 📝 Explication simple |
|-----------|----------------------|
| 🔢 **Fonctions variadiques** | Une fonction qui accepte un nombre *variable* d'arguments (les `...`) |
| 🔁 **Récursivité** | Une fonction qui s'appelle elle-même (utile pour afficher un nombre chiffre par chiffre) |
| 📦 **Bibliothèque statique** | Regrouper plusieurs fichiers `.o` dans un seul fichier `.a` réutilisable |
| 🏗️ **Code structuré** | Découper le travail en petites fonctions simples et faciles à étendre |

### 🔣 Conversions gérées

Dans le texte, un `%` suivi d'une lettre indique « affiche ici une valeur ».

| 🎨 Conversion | 🏷️ Type attendu | ✅ Ce qui est affiché | 💬 Exemple |
|:-------------:|:---------------:|----------------------|-----------|
| 🔤 `%c` | `char` | Un seul caractère | `ft_printf("%c", 'A')` → `A` |
| 📝 `%s` | `char *` | Une chaîne de caractères (`(null)` si elle est vide) | `ft_printf("%s", "coucou")` → `coucou` |
| 📍 `%p` | `void *` | Une adresse mémoire en hexadécimal (`(nil)` si NULL) | `0x7ffd1234abcd` |
| 🔢 `%d` | `int` | Un nombre entier en base 10 | `ft_printf("%d", -42)` → `-42` |
| 🔟 `%i` | `int` | Un nombre entier en base 10 (identique à `%d`) | `ft_printf("%i", 42)` → `42` |
| ➕ `%u` | `unsigned int` | Un nombre positif en base 10 | `ft_printf("%u", 42)` → `42` |
| 🔡 `%x` | `unsigned int` | Un nombre en hexadécimal, **minuscules** | `ft_printf("%x", 255)` → `ff` |
| 🔠 `%X` | `unsigned int` | Un nombre en hexadécimal, **MAJUSCULES** | `ft_printf("%X", 255)` → `FF` |
| 💯 `%%` | *(aucun)* | Le symbole `%` | `ft_printf("%%")` → `%` |

---

## ⚙️ Instructions

### 🛠️ Compilation

Le `Makefile` utilise `cc` avec les flags `-Wall -Wextra -Werror` et crée la bibliothèque avec la commande `ar`.

| 🎨 Commande | ⚙️ Ce qu'elle fait |
|:-----------:|-------------------|
| 🟢 `make` ou `make all` | Compile les `.c` en `.o`, puis crée `libftprintf.a` à la racine |
| 🟡 `make clean` | Supprime les fichiers objets `.o` |
| 🟠 `make fclean` | Supprime les `.o` **et** la bibliothèque `libftprintf.a` |
| 🔵 `make re` | Repart de zéro : `fclean` puis `all` |

### 🚀 Utilisation dans un programme

**1️⃣ Écrire un programme de test** (par exemple `main.c`) :

```c
#include "ft_printf.h"

int	main(void)
{
	int	len;

	len = ft_printf("Bonjour %s, tu as %d ans !\n", "Carine", 42);
	ft_printf("Caractères affichés : %d\n", len);
	return (0);
}
```

**2️⃣ Compiler en liant la bibliothèque :**

```bash
make
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test
./test
```

### 🧪 Comparer avec le vrai `printf()`

Le projet sera comparé à l'original. Pour vérifier, affiche les deux résultats côte à côte :

```c
ft_printf("ma fonction : %c %s %p %d %i %u %x %X %%\n", 'a', "abc", &len, -42, 42, 42u, 255, 255);
printf("l'originale   : %c %s %p %d %i %u %x %X %%\n", 'a', "abc", &len, -42, 42, 42u, 255, 255);
```

---

## 🧩 Organisation du code

### 📂 Les fichiers

| 📄 Fichier | 🎯 Rôle | 💬 En clair |
|-----------|---------|------------|
| 🚪 `ft_printf.c` | Fonction principale | Lit la chaîne caractère par caractère et appelle le bon outil quand elle voit un `%` |
| 🔀 `ft_format_variadic.c` | Aiguillage | Regarde la lettre après le `%` et choisit la bonne fonction d'affichage |
| 🔤 `ft_putchar_fd.c` | Affiche un caractère | Utilise `write` pour 1 caractère |
| 📝 `ft_putstr_fd.c` | Affiche une chaîne | Affiche `(null)` si la chaîne est vide |
| 🔢 `ft_putnbr_fd.c` | Affiche un entier signé | Gère le signe `-`, puis les chiffres un par un |
| ➕ `ft_put_unsignnbr.c` | Affiche un entier non signé | Comme ci-dessus, mais sans signe |
| 🔡 `ft_putnbr_hexa.c` | Affiche en hexadécimal | Minuscules ou majuscules selon le paramètre `upper` |
| 📍 `ft_putptr_hexa.c` | Affiche une adresse | Ajoute `0x` devant, ou affiche `(nil)` si le pointeur est NULL |
| 📏 `ft_strlen.c` | Longueur d'une chaîne | Compte les caractères jusqu'au `\0` |
| 📘 `ft_printf.h` | Header | Contient les prototypes et les `#include` |
| 🛠️ `Makefile` | Compilation | Construit `libftprintf.a` |

### 🔗 Comment les fichiers travaillent ensemble

```text
ft_printf("Age : %d\n", 42)
      │
      ▼
 ft_printf.c ───────── lit "Age : " ──► ft_putchar_fd (caractère par caractère)
      │
      │  voit un '%' suivi de 'd'
      ▼
 ft_format_variadic.c ──► choisit la bonne fonction selon la lettre
      │
      ▼
 ft_putnbr_fd.c ──► affiche "42" et renvoie 2
      │
      ▼
 ft_printf.c ───────── lit "\n" ──► ft_putchar_fd
      │
      ▼
 renvoie le total de caractères affichés
```

---

## 🧮 Algorithme et choix techniques

### 1️⃣ Lecture de la chaîne (`ft_printf`)

| 🔍 Situation | ⚙️ Action | 🔢 Compteur |
|-------------|----------|------------|
| Caractère normal | On l'affiche directement | +1 |
| `%` suivi d'une lettre | On donne la lettre à `ft_format_variadic`, puis on saute 2 caractères | + valeur retournée |
| Fin de chaîne (`\0`) | On ferme la liste d'arguments avec `va_end` et on retourne le total | — |

> 💡 **Pourquoi ?** On avance avec un simple index `i` dans la chaîne. C'est le moyen le plus simple et le plus lisible de parcourir le texte.

### 2️⃣ Arguments variables (`va_list`)

| 🧰 Outil | 🎯 Rôle | 💬 En clair |
|---------|---------|------------|
| `va_start` | Initialise la lecture | « Je commence à lire les arguments après la chaîne de format » |
| `va_arg` | Récupère l'argument suivant | « Donne-moi la valeur suivante, et voici son type » |
| `va_end` | Termine la lecture | « J'ai fini, je range » |

> 💡 **Pourquoi passer `&args` (un pointeur sur `va_list`) ?** Pour que chaque fonction qui lit un argument fasse **avancer la lecture pour tout le monde**. Sans le pointeur, `ft_printf` relirait toujours le même argument.

### 3️⃣ Le compteur de caractères

Chaque fonction d'affichage **retourne le nombre de caractères qu'elle a écrits**. `ft_printf` additionne tous ces nombres : c'est la valeur finale retournée, exactement comme le vrai `printf()`.

### 4️⃣ Affichage des nombres : la récursivité

Pour afficher `123`, on ne peut pas écrire d'un coup les chiffres dans le bon ordre. L'astuce :

| 🪜 Étape | 🔢 Nombre | ⚙️ Action |
|:-------:|:--------:|----------|
| 1 | `123` | Plus grand que 9 → on s'appelle avec `123 / 10 = 12` |
| 2 | `12` | Plus grand que 9 → on s'appelle avec `12 / 10 = 1` |
| 3 | `1` | Plus petit que 10 → on affiche `1` |
| 4 | retour à `12` | On affiche `12 % 10 = 2` |
| 5 | retour à `123` | On affiche `123 % 10 = 3` |

➡️ Résultat : `123`, dans le bon ordre, sans tableau ni `malloc`. 🎉

### 5️⃣ Cas particuliers

| ⚠️ Cas | 🛡️ Solution adoptée | 💬 Pourquoi |
|--------|---------------------|------------|
| `INT_MIN` (`-2147483648`) | Le nombre est copié dans un `long` avant de prendre sa valeur positive | `2147483648` n'entre pas dans un `int`, mais entre dans un `long` |
| Chaîne `NULL` avec `%s` | On affiche `(null)` | Même comportement que `printf` |
| Pointeur `NULL` avec `%p` | On affiche `(nil)` | Même comportement que `printf` sous Linux |
| Hexadécimal | Tableau `"0123456789abcdef"` (ou en majuscules) + division par 16 | Chaque chiffre hexa est trouvé en lisant la bonne case du tableau |
| `%` à la fin de la chaîne | Traité comme un caractère normal | Évite de lire en dehors de la chaîne |

### 6️⃣ Pourquoi cette architecture ?

| ✅ Choix | 🎯 Avantage |
|---------|------------|
| Une fonction = une seule tâche | Facile à lire, tester et corriger |
| Une fonction d'aiguillage (`ft_format_variadic`) | Ajouter une nouvelle conversion = ajouter une ligne |
| Pas de buffer | Respecte la consigne du sujet, code plus simple |
| Aucun `malloc` | Aucun risque de fuite mémoire 🧹 |

---

## 📋 Respect du sujet

| ✅ Contrainte | 📌 Détail |
|--------------|----------|
| 🔤 Langage | C, respect de la Norme 42 |
| 🛠️ Compilateur | `cc` avec `-Wall -Wextra -Werror` |
| 📦 Bibliothèque | `libftprintf.a` créée à la racine avec `ar` (pas `libtool`) |
| 🔁 Makefile | Règles `$(NAME)`, `all`, `clean`, `fclean`, `re` — sans relink |
| 🧾 Fonctions externes | `write`, `va_start`, `va_arg`, `va_end` (+ `malloc`, `free`, `va_copy` autorisées) |
| 🚫 Buffer | Pas de gestion de buffer comme le vrai `printf` |
| 🧩 Header | `ft_printf.h` contenant le prototype de `ft_printf()` |

---

## 📚 Resources

### 🔗 Références classiques

| 📖 Ressource | 🎯 Intérêt |
|-------------|-----------|
| 📘 `man 3 printf` | Le comportement officiel de `printf()` |
| 📘 `man 3 stdarg` | Le fonctionnement de `va_start`, `va_arg`, `va_end` |
| 📘 `man 2 write` | L'écriture directe sur la sortie standard |
| 📘 `man ar` | La création d'une bibliothèque statique |
| 🌐 Documentation GNU Make | Écrire un Makefile propre qui ne relink pas |
| 📄 Sujet 42 `Printf` (v1.1) | Les consignes du projet |
| 🌐 Site **Koor** | Explications et exemples pour comprendre les notions du projet |
| 🧪 Testeur de **Sfabi28** (GitHub) | Tester `ft_printf` et la comparer avec le vrai `printf()` |

### 🤖 Utilisation de l'IA

L'IA a été utilisée comme **aide à l'apprentissage**, pas pour produire le code du projet.

| 🧩 Partie du projet | 🤖 IA utilisée ? | 📝 Détail |
|--------------------|:----------------:|----------|
| 🧠 Compréhension des fondamentaux | ✅ Oui | Aide pour comprendre les notions de base du projet (fonctions variadiques, fonctionnement de `printf`…) |
| 📄 Rédaction de ce `README.md` | ✅ Oui | Mise en forme et rédaction à partir des fichiers du projet |
| 💻 Code C des fonctions | ❌ Non | Écrit par mes soins, avec l'aide des ressources ci-dessus |
| 🛠️ Makefile | ❌ Non | Repris d'un projet précédent et adapté |
| 🧪 Tests | ❌ Non | Réalisés avec le testeur de **Sfabi28** (GitHub) |

---

## 👩‍💻 Auteur

| 👤 Login | 🏫 Cursus |
|:-------:|:--------:|
| `dcarine` | 42 |
