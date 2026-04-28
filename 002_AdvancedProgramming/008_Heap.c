#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int heap[15];

    srand(time(0));
    
    for (int i = 0; i < 15; i++) {
        heap[i] = rand() % 20 + 1;
        printf("%d ", heap[i]);
      
        int point = i;
        
        while (point > 0 && heap[point] > heap[(point - 1) / 2]) {
            swap(&heap[point], &heap[(point - 1) / 2]);
            point = (point - 1) / 2;
        }
    }
    
    printf("\n");
    
    for (int i = 0; i < 15; i++) {
        printf("%d ", heap[i]);
    }

    return 0;
}