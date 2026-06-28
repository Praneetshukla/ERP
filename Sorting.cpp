#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void selectionsort(int a[], int n){
    for(int i = n-1; i >= 1; i--){
        int maxidx = i;
        for(int j = 0; j < i; j++){
            if(a[j] >= a[maxidx]){
                maxidx = j;
            }
        }
        int temp;
        temp = a[i];
        a[i] = a[maxidx];
        a[maxidx] = temp;
    }
}

void insertionsort(int arr[], int n){
    for (int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void merge(int arr[], int low, int mid, int high){
    int temp[100];
    int i = low;
    int j = mid + 1;
    int k = low;
    while(i <= mid && j <= high){
        if(arr[i] < arr[j]){
            temp[k] = arr[i];
            i++;
        }
        else{
            temp[k] = arr[j];
            j++;
        }
        k++;
    }
    while(i <= mid){
        temp[k] = arr[i];
        i++;
        k++;
    }
    while(j <= high){
        temp[k] = arr[j];
        j++;
        k++;
    }
    for(int p = low; p <= high; p++){
        arr[p] = temp[p];
    }
}
void mergeSort(int arr[], int low, int high){
    if(low < high){
        int mid = (low + high) / 2;

        mergeSort(arr, low, mid);
        mergeSort(arr, mid+1, high);

        merge(arr, low, mid, high);
    }
}

void bubblesort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool is_sorted =true;
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                is_sorted=false;
            }
        }
        if (is_sorted) {
            return;
        }
    }
}

// void radixsort(vector <int> v, int d){
//     int i;
//     queue <int> digitqueue[10];
//     for (i=0;i<d;i++){
//         distribute (v,digitqueue,power);
//         collect (digitqueue,v);
//         power *= 10;
//     }
// }

int main(){
    int a[] = {5,22,7,4,9,3};
    int n = 6;
    bubblesort(a, n);
    for(int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
}