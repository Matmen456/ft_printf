#include <stdio.h>
#include <limits.h>
#include "ft_printf.h"

// Two problems: sending back a -1 if write would produce an error, everything has to be adapted
// to work with this.

// Second problem: does putstr needs to handle a (NULL) when encountering a mistake.
int	main(void)
{

	int		output_OG = 0;
	int		output_FT = 0;
	int		value = 42;
	char	ltr = 'A';
	char	*str = "Hello, 42!";
	void	*ptr = NULL;
	unsigned int	nbr_u = 42;

	/////////////////////////////////
	//       NO SPECIFIERS         //
	/////////////////////////////////

	ft_printf("------------NO SPECIFIERS------------\n");

	output_OG = printf("OG -> Hello, this is a normal string.\n");
	output_FT = ft_printf("FT -> Hello, this is a normal string.\n");
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//             %c              //
	/////////////////////////////////

	ft_printf("------------%%c------------\n");

	ltr = 'A';
	output_OG = printf("OG -> %c\n", ltr);
	output_FT = ft_printf("FT -> %c\n", ltr);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test null character

	output_OG = printf("OG -> %c\n", '\0');
	output_FT = ft_printf("FT -> %c\n", '\0');
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//             %s              //
	/////////////////////////////////

	ft_printf("------------%%s------------\n");

	str = "Hello, 42!";
	output_OG = printf("OG -> %s\n", str);
	output_FT = ft_printf("FT -> %s\n", str);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test empty string

	output_OG = printf("OG -> %s\n", "");
	output_FT = ft_printf("FT -> %s\n", "");
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test multiple strings

	output_OG = printf("OG -> %s %s\n", "Hello", "42");
	output_FT = ft_printf("FT -> %s %s\n", "Hello", "42");
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//             %p              //
	/////////////////////////////////

	ft_printf("------------%%p------------\n");

	value = 42;
	ptr = &value;

	output_OG = printf("OG -> %p\n", ptr);
	output_FT = ft_printf("FT -> %p\n", ptr);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test NULL pointer

	ptr = NULL;
	output_OG = printf("OG -> %p\n", ptr);
	output_FT = ft_printf("FT -> %p\n", ptr);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//             %d              //
	/////////////////////////////////

	ft_printf("------------%%d------------\n");

	output_OG = printf("OG -> %d\n", 42);
	output_FT = ft_printf("FT -> %d\n", 42);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test negative number

	output_OG = printf("OG -> %d\n", -42);
	output_FT = ft_printf("FT -> %d\n", -42);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test INT_MAX

	output_OG = printf("OG -> %d\n", INT_MAX);
	output_FT = ft_printf("FT -> %d\n", INT_MAX);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test INT_MIN

	output_OG = printf("OG -> %d\n", INT_MIN);
	output_FT = ft_printf("FT -> %d\n", INT_MIN);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//             %i              //
	/////////////////////////////////

	ft_printf("------------%%i------------\n");

	output_OG = printf("OG -> %i\n", 42);
	output_FT = ft_printf("FT -> %i\n", 42);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test negative number

	output_OG = printf("OG -> %i\n", -42);
	output_FT = ft_printf("FT -> %i\n", -42);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//             %u              //
	/////////////////////////////////

	ft_printf("------------%%u------------\n");

	nbr_u = 42;
	output_OG = printf("OG -> %u\n", nbr_u);
	output_FT = ft_printf("FT -> %u\n", nbr_u);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test UINT_MAX

	output_OG = printf("OG -> %u\n", UINT_MAX);
	output_FT = ft_printf("FT -> %u\n", UINT_MAX);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test negative value interpreted as unsigned

	nbr_u = -42;
	output_OG = printf("OG -> %u\n", nbr_u);
	output_FT = ft_printf("FT -> %u\n", nbr_u);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//             %x              //
	/////////////////////////////////

	ft_printf("------------%%x------------\n");

	output_OG = printf("OG -> %x\n", 42);
	output_FT = ft_printf("FT -> %x\n", 42);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test zero

	output_OG = printf("OG -> %x\n", 0);
	output_FT = ft_printf("FT -> %x\n", 0);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test UINT_MAX

	output_OG = printf("OG -> %x\n", UINT_MAX);
	output_FT = ft_printf("FT -> %x\n", UINT_MAX);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//             %X              //
	/////////////////////////////////

	ft_printf("------------%%X------------\n");

	output_OG = printf("OG -> %X\n", 42);
	output_FT = ft_printf("FT -> %X\n", 42);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test uppercase letters

	output_OG = printf("OG -> %X\n", 255);
	output_FT = ft_printf("FT -> %X\n", 255);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//             %%              //
	/////////////////////////////////

	ft_printf("------------%%%%------------\n");

	output_OG = printf("OG -> %%\n");
	output_FT = ft_printf("FT -> %%\n");
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test multiple percentage signs

	output_OG = printf("OG -> %% %% %%\n");
	output_FT = ft_printf("FT -> %% %% %%\n");
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	/////////////////////////////////
	//       COMBINED TESTS        //
	/////////////////////////////////

	ft_printf("------------COMBINED TESTS------------\n");

	// Test all conversions in one format string

	output_OG = printf("OG -> %% %c %s %p %d %i %u %x %X\n",
			'A', "Hello", (void *)&value, -42, 42,
			42u, 255u, 255u);
	output_FT = ft_printf("FT -> %% %c %s %p %d %i %u %x %X\n",
			'A', "Hello", (void *)&value, -42, 42,
			42u, 255u, 255u);
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);

	ft_printf("\n");

	// Test consecutive conversions

	output_OG = printf("OG -> %d%d%d%s%s%c%c\n",
			1, 2, 3, "Hello", "World", 'A', 'B');
	output_FT = ft_printf("FT -> %d%d%d%s%s%c%c\n",
			1, 2, 3, "Hello", "World", 'A', 'B');
	printf("OUTPUT OG = %d\n", output_OG);
	ft_printf("OUTPUT FT = %d\n", output_FT);
	ft_printf("\n");

	return (0);
}
