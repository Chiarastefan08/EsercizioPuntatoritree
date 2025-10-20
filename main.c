#include <stdio.h>
#include <stdlib.h>

int *create_array(int n, int initial_value) {
    if (n<= 0) {
        return NULL;
    }
    int *array = (int *)malloc(n *sizeof(int));
    if (array == NULL) {
        return NULL;
    }
    for (int i = 0; i < n; i++) {
        array[i] = initial_value;
    }
    return array;
}

int main(void) {
    int n = 5;
    int initial_value = 7;

    int *vettore = create_array(n, initial_value);
    if (vettore == NULL) {
        printf("non riuscito");
    }
    for (int i = 0; i < n; i++) {
        printf("%d", vettore[i]);
    }
    free(vettore);
    return 0;
}