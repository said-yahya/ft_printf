*This project has been created as part of the 42 curriculum by ysaikhuj.*

# ft_printf

## Description

The goal of this project is to recode the famous C library function printf. The ft_printf function is designed to handle various format specifiers and manage a variable number of arguments (variadic functions). Through this project, I explored the mechanics of variadic arguments in C and implemented logic for base conversions (hexadecimal, decimal) and memory address representation.

## Instraction

### Technical Considerations

* All source files are located at the root of the repository. 

* The code is written in accordance with the 42 Norm. 

* Compilation is performed using cc with the flags -Wall -Wextra -Werror. 

* The library is compiled into a static library file named libftprintf.a.

### Compilation

The provided Makefile includes the following mandatory rules: 

Compiles the library:

```Bash
make
```
Removes the object files:

```Bash
make clean
```
Removes object files and the libftprintf.a file:

```Bash
make fclean
```
Re-compiles the entire library:

```Bash
make re
```

### Usage

To use this library in your C project, include the header file: 

```C
#include "ft_printf.h"
```
Link the library during compilation: 

```Bash
cc main.c -L. -lftprintf
```

### Supported Conversions

ft_printf supports the following format specifiers: 
```
Specifier       Description

%c              Prints a single character. 
%s              Prints a string.
%p              Prints a void * pointer argument in hexadecimal format. 
%d              Prints a decimal (base 10) number. 
%i              Prints an integer in base 10. 
%u              Prints an unsigned decimal (base 10)number. 
%x              Prints a number in hexadecimal (base 16) lowercase format. 
%X              Prints a number in hexadecimal (base 16) uppercase format. 
%%              Prints a percent sign.
```

## Technical Choices & Algorithms

### Algorithm: Variadic Argument Processing

The ft_printf function utilizes the stdarg.h library to handle multiple arguments. 

1. The argument list is initialized with va_start. 

2. The format string is parsed character by character. When a % is encountered, the subsequent character is passed to the ft_formats function. 

3. The ft_formats dispatcher calls the specific utility function (e.g., ft_puthex for %x) based on the type. 

4. Each sub-function returns the count of characters printed, which is accumulated in printed_char to provide the final return value.

### Data Structures & Memory
To optimize memory usage and keep the implementation lightweight, Recursive Algorithms were chosen for number conversions: 


* Number Conversion: Functions like ft_put_number, ft_put_hexaddress, and ft_put_unsigned_number use recursion to process digits. This allows the function to print characters directly without the need for an intermediate buffer array. 


* Static Scope: Helper functions are defined as static to limit their scope to their respective files, ensuring a clean library interface.

## Resources

### References

* C Variadic Arguments (man 3 stdarg). 

* 42 School Project Subject Guidelines. 

* Previous project from Piscine 

### AI Usage
As per the curriculum requirements, AI (Gemini) was utilized for the following tasks: 

* Documentation Structure: Designing the layout of this README.md to ensure compliance with 42 project standards. 


* Edge Case Analysis: Clarifying the expected behavior for unsigned int overflows and NULL pointer handling (0x0 vs (nil)). 


* Logic Verification: Discussing the behavior of va_arg with different data types to ensure correct promotion. 

*All logic implementation and final source code were authored by ysaikhuj*