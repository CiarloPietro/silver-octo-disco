/** \file simple_math.h     
    \brief a toy example of a header
    \author Edoardo Oldrini
 */
//Questo sopra è l'header per Doxygen
// Vogliamo un programma che implementi 2 funzioni su numeri interi, somma e media

#ifndef _SIMPLEMATH_ //per evitare che vengano definite più volte le funzioni elencate qua dentro a causa del richiamo nei file .C
    #define _SIMPLEMATH_  //dove andranno tutte le funzioni definite qua sotto così che il compilatore controlli prima dentro questo .h se ci sia la funzione chiamata dal file .C

        //somma: input: 2 interi --> output: 1 intero
        int sum(int a, int b);

        //media: input: 2 interi --> output: 1 float
        float avg (int a, int b);
#endif

#define denom 20; // ogni volta che il compilatore trva nei file .C la variabile denom, cio scrive 20
