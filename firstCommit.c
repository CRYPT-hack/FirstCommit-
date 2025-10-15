#include <stdio.h> 
#include <stdlib.h> 

void insertionSort (int * arr , int size) {
    for (int i = 1 ; i < size ; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void arrayPrinter (int * arr , int size) {
    for (int i = 0 ; i < size ; i++) {
        printf("%d ") ; 
    }
}

int main () {
    int size ; 
    printf("Enter the size of the array: ") ; 
    scanf("%d" , &size) ; 
    int * arr =  malloc (size * sizeof(int)) ; 
    for (int i = 0 ; i < size ; i++) {
        scanf("%d" , &arr[i]) ; 
    }
    insertionSort(arr , size) ; 
    arrayPrinter(arr , size) ; 
    free(arr) ; 
    arr = NULL ; 
    return 0 ; 
}