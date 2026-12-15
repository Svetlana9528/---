#include <stdio.h>
#include <stdlib.h>
#include "arrays.h"

double* shrink_to_fit(const double* array, int n, double x, int* new_size)
{
    *new_size = 0;

    if (array == NULL || n <= 0)
        return NULL;

    double* result = malloc(n * sizeof(double));

    if (result == NULL)
        return NULL;

    for (int i = 0; i < n; i++)
    {
        if (array[i] == x)
            break;

        result[*new_size] = array[i];
        (*new_size)++;
    }

    if (*new_size == 0)
    {
        free(result);
        return NULL;
    }

    double* temp = realloc(result, *new_size * sizeof(double));

    if (temp == NULL)
    {
        free(result);
        *new_size = 0;
        return NULL;
    }

    return temp;
}