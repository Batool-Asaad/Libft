*This activity has been created as part of the 42 curriculum by basaad*

# Libft

> A custom C library developed as part of the 42 curriculum.

## Overview

Libft is the first foundational project in the 42 curriculum.  
The objective of this project is to recreate a collection of standard C library functions while gaining a deeper understanding of low-level programming concepts such as:

- Memory manipulation
- String processing
- Dynamic memory allocation
- Pointer arithmetic
- Data structures
- Modular programming

Instead of simply using the standard library, this project focuses on rebuilding many libc functions from scratch and implementing additional utility functions that will later be reused throughout the entire 42 cursus.

---

## Objectives

The main goals of this project are:

- Understand how common C standard library functions work internally
- Learn memory management and allocation strategies
- Improve pointer manipulation skills
- Write clean and reusable C code
- Build a reusable static library
- Respect strict coding standards and compilation rules
- Develop debugging and problem-solving skills

---

## Project Structure

```bash
libft/
├── Makefile
├── libft.h
├── ft_*.c
└── libft.a
```

The project is compiled into a static library:

```bash
libft.a
```

which can later be linked with other C projects.

---

# Compilation

## Build the library

```bash
make
```

This command compiles all source files and generates:

```bash
libft.a
```

---

## Clean object files

```bash
make clean
```

---

## Remove object files and library

```bash
make fclean
```

---

## Rebuild everything

```bash
make re
```

---

# Usage

Include the header in your project:

```c
#include "libft.h"
```

Compile your program with the library:

```bash
cc main.c libft.a -o program
```

---

# Implemented Functions

## Part 1 — Libc Functions

These functions are recreations of standard C library functions.  
They behave similarly to the originals while being fully reimplemented from scratch.

### Character Checks

| Function | Description |
|----------|-------------|
| `ft_isalpha` | Checks if a character is alphabetic |
| `ft_isdigit` | Checks if a character is numeric |
| `ft_isalnum` | Checks if a character is alphanumeric |
| `ft_isascii` | Checks if a character is ASCII |
| `ft_isprint` | Checks if a character is printable |

---

### String Functions

| Function | Description |
|----------|-------------|
| `ft_strlen` | Calculates string length |
| `ft_strlcpy` | Safely copies strings |
| `ft_strlcat` | Safely concatenates strings |
| `ft_strchr` | Finds first occurrence of a character |
| `ft_strrchr` | Finds last occurrence of a character |
| `ft_strncmp` | Compares strings |
| `ft_strnstr` | Locates a substring |

---

### Memory Functions

| Function | Description |
|----------|-------------|
| `ft_memset` | Fills memory with a constant byte |
| `ft_bzero` | Sets memory to zero |
| `ft_memcpy` | Copies memory blocks |
| `ft_memmove` | Safely copies overlapping memory |
| `ft_memchr` | Searches memory |
| `ft_memcmp` | Compares memory blocks |

---

### Conversion Functions

| Function | Description |
|----------|-------------|
| `ft_atoi` | Converts string to integer |
| `ft_toupper` | Converts lowercase to uppercase |
| `ft_tolower` | Converts uppercase to lowercase |

---

### Dynamic Allocation Functions

| Function | Description |
|----------|-------------|
| `ft_calloc` | Allocates and zero-initializes memory |
| `ft_strdup` | Duplicates a string |

---

# Part 2 — Additional Functions

These functions extend the library with additional utilities commonly needed in future projects.

| Function | Description |
|----------|-------------|
| `ft_substr` | Extracts a substring |
| `ft_strjoin` | Concatenates two strings |
| `ft_strtrim` | Removes characters from beginning/end |
| `ft_split` | Splits a string using a delimiter |
| `ft_itoa` | Converts integer to string |
| `ft_strmapi` | Applies a function to each character |
| `ft_striteri` | Iterates through a string |
| `ft_putchar_fd` | Outputs a character to a file descriptor |
| `ft_putstr_fd` | Outputs a string |
| `ft_putendl_fd` | Outputs a string followed by newline |
| `ft_putnbr_fd` | Outputs an integer |

---

# Part 3 — Linked List Functions

This section introduces dynamic data structures using singly linked lists.

## Linked List Structure

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
} t_list;
```

Linked lists allow dynamic memory organization where each node points to the next node in memory.

---

## Implemented Linked List Functions

| Function | Description |
|----------|-------------|
| `ft_lstnew` | Creates a new node |
| `ft_lstadd_front` | Adds node at beginning |
| `ft_lstsize` | Counts list size |
| `ft_lstlast` | Returns last node |
| `ft_lstadd_back` | Adds node at end |
| `ft_lstdelone` | Deletes one node |
| `ft_lstclear` | Clears entire list |
| `ft_lstiter` | Iterates through list |
| `ft_lstmap` | Maps function over list |

---

# Technical Concepts Learned

This project introduced several important low-level programming concepts:

## Memory Management

Working extensively with:

- `malloc`
- `free`
- heap allocation
- memory leaks prevention

helped develop a deeper understanding of manual memory management in C.

---

## Pointer Manipulation

Most functions rely heavily on pointers and pointer arithmetic, improving understanding of:

- memory addresses
- dereferencing
- array traversal
- string manipulation

---

## Static Libraries

Libft is compiled as a static library using:

```bash
ar rcs libft.a
```

This introduced the concept of reusable compiled code and modular development.

---

## Defensive Programming

The project required handling:

- NULL pointers
- edge cases
- overlapping memory
- allocation failures
- empty strings
- invalid inputs

while ensuring no crashes or undefined behavior occur.

---

# Compilation Rules

The project follows strict 42 coding standards:

- Language: C
- Compilation flags:
  ```bash
  -Wall -Wextra -Werror
  ```
- No memory leaks
- No forbidden functions
- Norm-compliant code
- No unexpected crashes

---

# What I Learned

Through this project, I developed a much stronger understanding of:

- how standard library functions work internally
- memory organization in C
- debugging segmentation faults
- writing reusable utilities
- modular software design
- linked list manipulation
- low-level systems programming fundamentals

Libft became the foundation library reused throughout many later projects in the 42 curriculum.
