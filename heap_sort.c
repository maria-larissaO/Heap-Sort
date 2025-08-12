// Implementação das funções do Heap Sort

#include "heap_sort.h"

// Função para "heapificar" uma subárvore com raiz em i, considerando o tamanho n
void heapify(int arr[], int n, int i) {
    int maior = i;         // Inicializa o maior como raiz
    int esquerda = 2 * i + 1; // Filho esquerdo
    int direita = 2 * i + 2;  // Filho direito

    // Se o filho da esquerda for maior que a raiz
    if (esquerda < n && arr[esquerda] > arr[maior])
        maior = esquerda;

    // Se o filho da direita for maior que o maior até agora
    if (direita < n && arr[direita] > arr[maior])
        maior = direita;

    // Se o maior não for a raiz
    if (maior != i) {
        int temp = arr[i];
        arr[i] = arr[maior];
        arr[maior] = temp;

        // Recursivamente heapifica a subárvore afetada
        heapify(arr, n, maior);
    }
}

// Função principal do Heap Sort
void heapSort(int arr[], int n) {
    // Constrói o heap (reorganiza o array)
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Extrai elementos do heap um por um
    for (int i = n - 1; i > 0; i--) {
        // Move a raiz atual para o fim
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        // Chama heapify na heap reduzida
        heapify(arr, i, 0);
    }
}
