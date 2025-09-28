#include <stdio.h>
#include <stdarg.h>

int put_character(int c)
{
	write(1, &c, 1);
	return 1;
}

int put_string(char* string)
{
	int c = 0;
	while (*string)
		c += write(1, string++, 1);

	return c;
}

int put_integer(int number)
{
	int c = 0;
	char* digits = "0123456789";

	if (number < 10)
		return put_character(digits[number]);
	else 
	{
		c = put_integer(number / 10);
		return c + put_integer(number % 10);
	}
}

int put_param(char specifier, va_list args)
{
	int c = 0;

	if (specifier == 'c')
		c = put_character(va_arg(args, int));
	else if (specifier == 's')
		c = put_string(va_arg(args, char*));
	else if (specifier == 'd')
		c = put_integer(va_arg(args, int));

	return c;
}

int my_printf(const char* fmt, ...)
{
	int c = 0;

	va_list args;
	va_start(args, fmt);

	while (*fmt)
	{
		if (*fmt == '%')
			c += put_param(*++fmt, args);
		else
			c += write(1, fmt, 1);
		fmt++;
	}
	va_end(args);
	return c;
}