#include <stdio.h>

int main(void)
{
    char ch = 'A';
short shortNum = 10; int intNum = 100;
unsigned int positiveNum = 200; long longNum = 100000L;
float floatNum = 12.5f; double doubleNum = 25.75;

printf(" DATA TYPES AND SIZES \n");
printf("char			: %zu byte(s)\n", sizeof(ch)); printf("short int				 : %zu byte(s)\n", sizeof(shortNum)); printf("int	: %zu byte(s)\n", sizeof(intNum)); printf("unsigned int				: %zu byte(s)\n", sizeof(positiveNum)); printf("long int				: %zu byte(s)\n", sizeof(longNum)); printf("float		: %zu byte(s)\n", sizeof(floatNum)); printf("double					: %zu byte(s)\n", sizeof(doubleNum));

printf(" VALUES \n"); printf("char	: %c\n", ch);
printf("short int			 : %hd\n", shortNum); printf("int	: %d\n", intNum); printf("unsigned int		: %u\n", positiveNum); printf("long int			: %ld\n", longNum); printf("float		: %.2f\n", floatNum); printf("double			 : %.2lf\n", doubleNum);

printf(" ARITHMETIC \n");
 
printf("int + short	 : %d\n", intNum + shortNum); printf("long + int	: %ld\n", longNum + intNum); printf("float + double		: %.2f\n", floatNum + doubleNum); printf("int * short	 : %d\n", intNum * shortNum);

return 0;
}
