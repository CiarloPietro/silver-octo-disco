/** \file simple_math.c     
    \brief a toy example of implementation of integer math operations
    \author Edoardo Oldrini
 */
#include "simple_math.h"
#include <stdio.h>

int main(){

    int num1;
    int num2;

    int s = sum(num1, num2);
    float mean = avg(num1, num2);

    printf("La somma tra %d e %d è %d, la media è %f", num1, num2, s, mean);
}