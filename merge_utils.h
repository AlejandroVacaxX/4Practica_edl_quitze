#ifndef MERGE_UTILS_H
#define MERGE_UTILS_H

inline void merge(int A[], int inicio, int medio, int fin)
{

    int *aux = new int[fin - inicio + 1];
    int i = inicio;
    int j = medio + 1;
    int h = 0;

    while ((i <= medio) && (j <= fin))
    {
        if (A[i] <= A[j])
        {
            aux[h] = A[i];
            i += 1;
        }
        else
        {
            aux[h] = A[j];
            j += 1;
        }
        h += 1;
    }

    if (i > medio)
    {
        while (j <= fin)
        {
            aux[h] = A[j];
            j += 1;
            h += 1;
        }
    }
    else
    {
        while (i <= medio)
        {
            aux[h] = A[i];
            i += 1;
            h += 1;
        }
    }

    h = 0;
    for (int k = inicio; k <= fin; k++)
    {
        A[k] = aux[h];
        h += 1;
    }
    delete[] aux;
}

inline void intercambiar(int A[], int x, int y)
{
    int aux = A[x];
    A[x] = A[y];
    A[y] = aux;
}
#endif