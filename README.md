*This project has been created as part of the 42 curriculum by afaghaja.*

# ft_printf

---

## Description 

ft_printf is a reimplementation of the standard C `printf()` function.

The purpose of this project is to understand how formatted output works internally by recreating the core behavior of `printf` from scratch.  
It focuses on variadic functions, format string parsing, base conversions, and low-level output using the `write` system call.

This project helps develop a deeper understanding of:

- Variadic arguments (`stdarg.h`)
- String parsing and formatting
- Integer and hexadecimal conversion
- Modular code structure

---

## Project Goal 

- Recreate the behavior of the original `printf()` function.
- Handle variable arguments using `va_list`.
- Implement format specifiers manually.
- Convert and print different data types.
- Follow the 42 Norm coding standards.

---

## Instructions 

### Compilation

The library is compiled using the provided Makefile and the `cc` compiler
with the following flags:

-Wall -Wextra -Werror

To compile the library, run:

make

This will generate the static library file `libftprintf.a` at the root of the repository.

---

### Makefile rules

- make / make all  
- make clean  
- make fclean  
- make re  

---

## Resources 

- Linux manual pages (man 3)
- GNU C Library documentation
- 42 intranet ft_printf subject
- google search resources
- peer on the right peer on the left and someone smart in the building
- AI tools were used only for reviewing code for potential issues.
- AI was used to fix the files that had too much norminette errors also for README
