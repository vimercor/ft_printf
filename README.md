*This project has been created as part of the 42 curriculum by vimercor*

## Description

Part of the 42 curriculum ft_printf is created to reproduce the same behave of printf function of the C library stdio.h. 
This project teach to the student the importace of vadriatic function and deep understanding, as previus project, about
what happend behind the scene and be aware how this function work.



## Instruction 

we are using a Makefile to compile this project.
for compile all.
```
make all
```
This will provide a full usable library libftprintf.a usable to import in different project.

For rebuild (first will delete all your copiled files, then make all again and start fresh)
```
make re
```
for Testing porpuse here a exmple how the main.c file can look like!
```
#include "ft_printf.h"

int	main(void)
{
    ft_printf("Hello %s!\n", "world");
    ft_printf("Number: %d\n", 42);
    ft_printf("Pointer: %p\n", (void *)0);
    return (0);
}
```
for compile with the main after create the file main.c

```
make main
```
for delete all compiled file file
```
make fclean
```

## Resources

Francinette tester suite.
Basic use of AI for explaination porpuse!

## Additional sections may be required depending on the project

ft_printf.c main file where the ft_printf function function is located 

ft_printf_str.c handle caratter type and string

ft_printf_nb.c handle numerical type between integer, decimal, hexadecimal, or pointer.

## Author

Vito Mercorillo — vimercor@student.codam.nl - vimercor 