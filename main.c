//Programa principal que utiliza as funções

#include <stdio.h>
#include "heap_sort.h"

int main() {
    int n;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int arr[n];
    printf("Digite os %d elementos do vetor:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    heapSort(arr, n);

    printf("Vetor ordenado (Heap Sort):\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
