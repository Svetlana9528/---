#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "arrays.h"

int main(void)
{
    setlocale(LC_ALL, ".UTF8");

    double array[] = { 2, 4, 6, 8, 10, 12 }; 
    int n = 6;
    double x = 8;
    int new_size = 0;

    double* result = shrink_to_fit(array, n, x, &new_size);

    if (result == NULL)
    {
        printf("Подходящие элементы не найдены.\n");
    }
    else
    {
        printf("Новый массив:\n");

        for (int i = 0; i < new_size; i++)
            printf("%.1f ", result[i]);

        printf("\nКоличество элементов: %d\n", new_size);
    }

    free(result);

    return 0;
}