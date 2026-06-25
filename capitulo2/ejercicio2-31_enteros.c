/*
 * Programa que solo es hacer una tabla de multiplicación 
 * usando tabuladores y saltos de líneas, en una sola línea
 * y ahora usando valores enteros
 * */
#include <stdio.h>

int main(){

    printf("number  square  cube\n"
           "0\t%d\t%d\n"
           "1\t%d\t%d\n"
           "2\t%d\t%d\n"
           "3\t%d\t%d\n"
           "4\t%d\t%d\n"
           "5\t%d\t%d\n"
           "6\t%d\t%d\n"
           "7\t%d\t%d\n"
           "8\t%d\t%d\n"
           "9\t%d\t%d\n"
           "10\t%d\t%d\n",
           0 * 0, 0 * 0 * 0, 
           1 * 1, 1 * 1 * 1,
           2 * 2, 2 * 2 * 2, 
           3 * 3, 3 * 3 * 3,
           4 * 4, 4 * 4 * 4, 
           5 * 5, 5 * 5 * 5,
           6 * 6, 6 * 6 * 6, 
           7 * 7, 7 * 7 * 7,
           8 * 8, 8 * 8 * 8, 
           9 * 9, 9 * 9 * 9,
           10 * 10, 10 * 10 * 10);

    return 0;
}
