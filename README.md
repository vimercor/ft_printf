*This project has been created as part of the 42 curriculum by vimercor*






#Usage 

for compile all code with a library
```
make all
``
or for rebuild (first will delete all your copiled files)
```
make re
```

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

for compile 

```
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test
```

for delete all compiled file file
```
make fclean
```
