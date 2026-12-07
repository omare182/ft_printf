#include "ft_printf.h"
int main()
{
   int i = ft_printf("%X\n",255);
   int a = printf("%X\n",255);
   printf("\n%d",i);
   printf("\n%d",a);

}