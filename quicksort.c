#include <stdio.h>

void quicksort(int arr[], int low, int high) {
    int i = low, j = high, temp, pivot = arr[(low+high)/2];

    while(i <= j) {
        while(arr[i] < pivot) i++;
        while(arr[j] > pivot) j--;
        if(i <= j) {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++; j--;
        }
    }

    if(low < j) quicksort(arr, low, j);
    if(i < high) quicksort(arr, i, high);
}

int main() {
    int arr[] = {5,2,9,1,3};
    int n = 5, i;

    quicksort(arr, 0, n-1);

    for(i=0;i<n;i++)
        printf("%d ", arr[i]);

    return 0;
}