# Coding Standard

## Description

This document provides a brief summary of the coding standard used in this project. A coding standard is a set of rules that defines how source code should be written, formatted, structured, and organized.

In the context of 42 projects, this standard helps ensure that C code remains clear, readable, consistent, and easy to review. It applies to naming conventions, indentation, function structure, headers, comments, file organization, and Makefiles.

This README is intended as a quick reference and does not replace the official 42 coding standard document.

---

## Purpose of the Coding Standard

The coding standard is used to create a common way of writing code across the project. Its main purpose is not only aesthetic, but also pedagogical and practical.

It helps students write code that is:

- Easier to read
- Easier to understand
- Easier to debug
- Easier to maintain
- Easier to review during peer evaluation

By following the same structure and formatting rules, students can focus on the logic of the program instead of spending time trying to understand different coding styles.

---

## Main Formatting Rules

The project follows a strict format for C source files. Some of the most important rules are:

- Code must be indented using tabs.
- Each function must have a maximum of 25 lines.
- Each line must be at most 80 columns wide.
- Each statement must be written on its own line.
- Variable declarations must be placed at the beginning of the function.
- A blank line must separate variable declarations from the rest of the function.
- Only one variable should be declared per line.
- Pointer asterisks must be attached to the variable name.
- Functions must be separated by a blank line.
- Return values must be written between parentheses.

Example:

```c
int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}
```

---

## Naming Conventions

Names should be written clearly and consistently.

General naming rules include:

- Function and variable names must use `snake_case`.
- Names must contain only lowercase letters, digits, and underscores.
- Identifiers should be written in English.
- Names should be explicit enough to describe their purpose.
- Structure names should start with `s_`.
- Typedef names should start with `t_`.
- Global variable names should start with `g_`, when global variables are allowed.

Example:

```c
typedef struct s_point
{
	int	x;
	int	y;
}	t_point;
```

---

## Function Rules

Functions must be short and focused. Each function should perform one clear task.

Important function rules include:

- A function must not have more than 4 parameters.
- A function must not declare more than 5 variables.
- A function with no parameters must use `void`.
- Functions should be simple, readable, and easy to test.
- Code should not be artificially compressed or obfuscated.

The goal is to encourage decomposition: instead of writing one large function that does many things, the code should be divided into smaller functions with clear responsibilities.

---

## Header Files

Header files are used to store declarations, prototypes, macros, and type definitions.

A header file should:

- Be protected against double inclusion.
- Contain only necessary includes.
- Avoid including `.c` files.
- Use clear and consistent macro names.
- Keep declarations organized.

Example:

```c
#ifndef FT_POINT_H
# define FT_POINT_H

typedef struct s_point
{
	int	x;
	int	y;
}	t_point;

#endif
```

---

## Prohibited Elements

Some elements are not allowed because they can make the code harder to read or less suitable for beginners.

Common prohibited elements include:

- `for`
- `do...while`
- `switch`
- `case`
- `goto`
- Ternary operators
- Variable-length arrays
- Implicit types

Instead, the project encourages clear control flow using simple structures such as `while` loops and explicit conditions.

---

## Comments

Comments should be used carefully.

They must:

- Be written in English.
- Be useful and relevant.
- Help explain complex decisions when needed.

Comments should not be used to justify unclear, messy, or poorly structured code. The code itself should be as readable as possible.

---

## Makefile Rules

When a Makefile is required, it should include the standard rules:

```bash
all
clean
fclean
re
```

The Makefile should explicitly list the source files needed to compile the project. It should not relink unnecessarily.

---

## Justification

The coding standard is useful because it trains students to write professional, maintainable, and consistent code from the beginning.

Its use is justified by several reasons:

### Readability

A consistent format allows other people to understand the code more quickly. This is especially important in peer learning and peer evaluation.

### Maintainability

Readable and well-structured code is easier to modify, debug, and extend in the future.

### Simplicity

Short functions and clear naming force the programmer to divide complex problems into smaller and simpler parts.

### Learning Process

The coding standard helps beginners focus on the execution order of instructions, the role of each variable, and the purpose of each function.

### Collaboration

When everyone follows the same conventions, it becomes easier to review, discuss, and improve code with others.

---

## Conclusion

The coding standard is not only a formatting requirement. It is a tool for learning how to write clean, structured, and maintainable C code.

By following it, the project becomes easier to understand, easier to evaluate, and closer to professional programming practices.
