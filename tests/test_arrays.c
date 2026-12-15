#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <windows.h>
#include "../src/arrays.h"

int main(void)
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF8");

    double array[] = { 2, 4, 6, 8, 10, 12 };
    int size;
    double* result;

    /* Тест 1: X находится в середине массива */
    result = shrink_to_fit(array, 6, 8, &size);

    if (result != NULL && size == 3)
        printf("Тест 1 пройден\n");
    else
        printf("Тест 1 не пройден\n");

    free(result);

    /* Тест 2: X находится в начале массива */
    result = shrink_to_fit(array, 6, 2, &size);

    if (result == NULL && size == 0)
        printf("Тест 2 пройден\n");
    else
        printf("Тест 2 не пройден\n");

    free(result);

    /* Тест 3: X отсутствует в массиве */
    result = shrink_to_fit(array, 6, 15, &size);

    if (result != NULL && size == 6)
        printf("Тест 3 пройден\n");
    else
        printf("Тест 3 не пройден\n");

    free(result);

    return 0;
}