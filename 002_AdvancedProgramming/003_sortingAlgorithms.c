#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void swap(int a[], int x, int y) {
    int temp = a[x];
    a[x] = a[y];
    a[y] = temp;
}

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1 ; i++) {
        for (int j = n - 1; j > i; j--) {
            if (a[j] < a[j - 1]) swap(a, j, j-1);
        }
    }
}

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min]) min = j;
        }
        swap(a, i, min);
    }
}

void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        for(; j >= 0 && a[j] > key; j--) {
            a[j + 1] = a[j];
        }

        a[j + 1] = key;
    }
}

void mergeSort(int a[], int L, int R) {
    if (L >= R) return;

    int M = (L + R) /2;
    mergeSort(a, L, M);
    mergeSort(a, M+1, R);

    int i, j, k;
    int *b = malloc(sizeof(int) * (R - L + 1));

    for (i = L, j = M + 1, k = 0; i <= M && j <= R; ) {
        if (a[i] < a[j]) {
            b[k++] = a[i++];
        } else {
            b[k++] = a[j++];
        }
    }

    while (i <= M) b[k++] = a[i++];
    while (j <= R) b[k++] = a[j++];

    for (i = 0; i < k; i++) {
        a[i + L] = b[i];
    }

    free(b);
}

void quickSort(int a[], int L, int R) {
    if (L >= R) return;

    int pivotIndex = L + rand() % (R - L + 1);
    swap(a, pivotIndex, R);

    int i = L;
    int j = R;
    
    while (i < j) {
        if (a[i] < a[R]) {
            i++;
        } else {
            swap(a, i, --j);
        }
    }
    
    swap(a, j, R);

    quickSort(a, L, j - 1);
    quickSort(a, j + 1, R);
}

void generateArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 200 + 1;
    }
}

void showArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int n = 10;
    int a[n];

    srand(time(0));

    printf("bubbleSort: ");
    generateArray(a, n);
    bubbleSort(a, n);
    showArray(a, n);

    printf("selectionSort: ");
    generateArray(a, n);
    selectionSort(a, n);
    showArray(a, n);

    printf("insertionSort: ");
    generateArray(a, n);
    insertionSort(a, n);
    showArray(a, n);

    printf("mergeSort: ");
    generateArray(a, n);
    mergeSort(a, 0, n - 1);
    showArray(a, n);

    printf("quickSort: ");
    generateArray(a, n);
    quickSort(a, 0, n - 1);
    showArray(a, n);

    return 0;
}