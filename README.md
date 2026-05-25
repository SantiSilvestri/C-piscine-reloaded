*This project has been created as part of the 42 curriculum by <sasilves>.*

# Piscine Reloaded

## Description

Piscine Reloaded is a collection of introductory C and Shell exercises designed to review and reinforce the fundamental concepts learned during the 42 Piscine.

The main objective of this project is to rebuild and strengthen the basic technical foundations required for the rest of the 42 curriculum.

The project covers essential programming topics such as Shell commands, file permissions, basic C syntax, loops, conditions, pointers, strings, arrays, memory allocation, header files, macros, structures, Makefiles, static libraries, function pointers, and file descriptors.

Each exercise focuses on a specific concept and must be completed with attention to code correctness, compilation rules, file structure, and the 42 Norm.

---

## Project Structure

The repository is organized into exercise directories:

```bash
ex00/
ex01/
ex02/
...
ex27/
```

Each directory contains the files required for the corresponding exercise.

Examples:

```bash
ex06/ft_print_alphabet.c
ex16/ft_strlen.c
ex22/ft_abs.h
ex23/ft_point.h
ex24/Makefile
ex27/ft_display_file.c
```

---

## Exercise Descriptions

- *ex00* — Creates specific files, directories, symbolic links, permissions, sizes, and timestamps, then packages them into a tar archive.

- *ex01* — Creates a file named `z` that displays the character `Z` followed by a newline when read with `cat`.

- *ex02* — Searches for temporary or backup files ending in `~` or surrounded by `#`, displays them, and removes them.

- *ex03* — Searches for all `.sh` files in the current directory and subdirectories, then displays their names without the `.sh` extension.

- *ex04* — Displays the MAC addresses of the computer, one per line.

- *ex05* — Creates a file with a complex name containing special characters. The file must contain only `42`.

- *ex06* — Implements `ft_print_alphabet`, a function that displays the lowercase alphabet from `a` to `z`.

- *ex07* — Implements `ft_print_numbers`, a function that displays all digits from `0` to `9`.

- *ex08* — Implements `ft_is_negative`, a function that displays `N` if a number is negative and `P` if it is positive or zero.

- *ex09* — Implements `ft_ft`, a function that receives a pointer to an integer and sets its value to `42`.

- *ex10* — Implements `ft_swap`, a function that swaps the values of two integers using pointers.

- *ex11* — Implements `ft_div_mod`, a function that divides two integers and stores both the quotient and the remainder using pointers.

- *ex12* — Implements `ft_iterative_factorial`, a function that calculates the factorial of a number using an iterative approach.

- *ex13* — Implements `ft_recursive_factorial`, a function that calculates the factorial of a number using recursion.

- *ex14* — Implements `ft_sqrt`, a function that returns the square root of a number if it is a perfect square, or `0` otherwise.

- *ex15* — Implements `ft_putstr`, a function that displays a string on the standard output.

- *ex16* — Implements `ft_strlen`, a function that counts the number of characters in a string.

- *ex17* — Implements `ft_strcmp`, a function that compares two strings character by character.

- *ex18* — Implements `ft_print_params`, a program that displays all command-line arguments except the program name.

- *ex19* — Implements `ft_sort_params`, a program that sorts command-line arguments in ASCII order and displays them.

- *ex20* — Implements `ft_strdup`, a function that duplicates a string using dynamic memory allocation.

- *ex21* — Implements `ft_range`, a function that creates an array of integers containing all values from `min` included to `max` excluded.

- *ex22* — Creates `ft_abs.h`, a header file containing an `ABS` macro that returns the absolute value of its argument.

- *ex23* — Creates `ft_point.h`, a header file defining a `t_point` structure with two integer coordinates, `x` and `y`.

- *ex24* — Creates a Makefile that compiles source files from `srcs/` and headers from `includes/` into a static library named `libft.a`.

- *ex25* — Implements `ft_foreach`, a function that applies another function to each element of an integer array.

- *ex26* — Implements `ft_count_if`, a function that counts how many strings in an array satisfy a condition defined by another function.

- *ex27* — Implements `ft_display_file`, a program that displays the content of a file passed as an argument and handles basic error cases.

---

## Instructions

### Compilation

Most C exercises can be compiled manually using:

```bash
cc -Wall -Wextra -Werror file.c
```

Example:

```bash
cc -Wall -Wextra -Werror ft_strlen.c
```

Some exercises require a Makefile.

For example, in `ex24`:

```bash
make
```

This creates:

```bash
libft.a
```

For `ex27`:

```bash
make
```

This creates:

```bash
ft_display_file
```

---

### Cleaning compiled files

If a Makefile is provided, the following rules are available:

```bash
make clean
```

Removes object files.

```bash
make fclean
```

Removes object files and the generated binary or library.

```bash
make re
```

Rebuilds the project from scratch.

---

### Running examples

For an executable exercise:

```bash
./a.out argument1 argument2 argument3
```

For `ft_display_file`:

```bash
./ft_display_file file.txt
```

Expected behavior:

```bash
cat file.txt
```

The program displays the content of the file passed as argument.

If no file is provided:

```bash
File name missing.
```

If more than one argument is provided:

```bash
Too many arguments.
```

If the file cannot be read:

```bash
Cannot read file.
```

---

## Detailed Library Description

The exercise *ex24* requires the creation of a static library named:

```bash
libft.a
```

The Makefile must compile source files from the `srcs/` directory and use header files from the `includes/` directory. The generated library must be placed at the root of the exercise directory.

The library is expected to include the following functions:

```c
void    ft_putchar(char c);
void    ft_putstr(char *str);
int     ft_strcmp(char *s1, char *s2);
int     ft_strlen(char *str);
void    ft_swap(int *a, int *b);
```

### ft_putchar

```c
void ft_putchar(char c);
```

Displays a single character on the standard output.

Example:

```c
ft_putchar('A');
```

Output:

```bash
A
```

---

### ft_putstr

```c
void ft_putstr(char *str);
```

Displays a string on the standard output.

Example:

```c
ft_putstr("Hello");
```

Output:

```bash
Hello
```

---

### ft_strcmp

```c
int ft_strcmp(char *s1, char *s2);
```

Compares two strings character by character.

It returns:

- `0` if both strings are equal.
- A negative value if `s1` is smaller than `s2`.
- A positive value if `s1` is greater than `s2`.

This function reproduces the behavior of the standard `strcmp`.

---

### ft_strlen

```c
int ft_strlen(char *str);
```

Counts the number of characters in a string before the null terminator `\0`.

Example:

```c
ft_strlen("Hello");
```

Return value:

```bash
5
```

---

### ft_swap

```c
void ft_swap(int *a, int *b);
```

Swaps the values of two integers using pointers.

Example:

```c
int a = 10;
int b = 20;

ft_swap(&a, &b);
```

After the function call:

```c
a == 20;
b == 10;
```

---

## Technical Decisions

The project follows the standard 42 compilation requirements:

```bash
-Wall -Wextra -Werror
```

These flags help detect warnings and force the code to be written carefully.

The Makefiles are designed to include the required rules:

```bash
all
clean
fclean
re
```

No unauthorized functions should be used. Each exercise must respect the functions allowed by the subject.

---

## Resources

Useful references for this project:

- The C Programming Language, Brian W. Kernighan and Dennis M. Ritchie
- `man write`
- `man read`
- `man open`
- `man close`
- `man malloc`
- `man strcmp`
- `man strlen`
- `man make`
- GNU Make Manual
- 42 Norm documentation
- C reference documentation: https://en.cppreference.com/w/c
- Linux manual pages: https://man7.org/linux/man-pages/

---

## Notes

This project is not only about producing working code. Its main goal is to strengthen the fundamental reasoning needed to understand how C programs work internally.

The most important concepts practiced in this project are:

- Understanding memory
- Working with pointers
- Reading and writing through file descriptors
- Creating reusable functions
- Building a static library
- Using Makefiles correctly
- Following strict compilation and style rules
