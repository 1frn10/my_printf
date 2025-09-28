#include <stdio.h>

#include "my_printf.h"


int main()
{
	my_printf("Hello world\n");
	my_printf("Today's letter is: %c\n", 'e');
	my_printf("Today is: %s\n", "monday");
	my_printf("Today's number is: %d\n", 728);

	return 0;
}