#include "push_swap.h"

void    wrong_input(void)
{
   ft_printf("wrong input given\n must be just numeric input, no duplicate numbers, values above INT_MIN and below INT_MAX\n");
   exit(EXIT_FAILURE);
}