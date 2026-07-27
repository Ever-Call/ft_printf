*This project has been created as part of the 42 curriculum by ecallisa*

## Description
This project's goal is to replicate the function printf from the library `<stdio.h>`, more specifically the flags:
- `%c` for characters
- `%s` for strings
- `%d` and `%i` for integer numbers
- `%u` for unsigned integers
- `%x` and `%X` for conversion of decimal to hexadecimal
- `%p` for printing the address in hexadecimal starting with "0x"
- `%%` for printing a single %

Since i wanted to keep the code very compact, some functions handle more than one flag, see:
- `printchar` handles the flags `%c` and `%%`
- `printstr` handles the flag `%s`
- `printhex` handles the flagas `%x`, `%X` and `%p`
- `putnbr` handles the flags `%d`, `%i` and `%u`

## Instructions
To build the library use the command:
```shell
make
```
It will create several object files and the library `libftprintf.a`, to delete the object files use the command:
```shell
make clean
```
Other commands are
```shell
make fclean
```
In addition to delete the object files, it deletes `libftprintf.a` archive
```shell
make re
```
This command deletes both the object files and the libft.a library, and then it proceed create the object files and the library of the command 'make'  
Once we have created the `libftprintf.a`, we can use in a *.c file with `#include "ft_printf.h"` in the top and compile with `cc <name file> libftprintf.a` 

## Resources
I used the `man` command, in the terminal, to learn the behavior of the printf, va_args, va_start, va_end and va_list, along with the IA to understand how they work in practice by asking questions such as "What does va_arg returns if I change the type of the second parameter to a equivalent type that has the same size of the previous type".

## Details
To iterate the `format` of the printf parameter, I used a while loop and whenever it encounters the % character, a function is executed to verify if it is a valid flag and will call a function depending on the flag, these functions are:
- `printchar`: print a character
- `printstr`: print a string
- `printhex`: receive a decimal number and converts it to hexadecimal, it calls a function that use recursion to print the hexadecimal.
- `putnbr`: print a number, use recursion to print.