#include<iostream>
using namespace std;
void sort2arr(int arr1[], int arr2[], int a, int b, int arr3[]){
    int i = 0, j = 0, k = 0;
 while (i < a && j < b){
        if (arr1[i] < arr2[j]){
            arr3[k++] = arr1[i++];
        } else{
            arr3[k++] = arr2[j++];
        }
    }

   
    while (i < a){
        arr3[k++] = arr1[i++];
    }
     while (j < b){
        arr3[k++] = arr2[j++];
    }
}
int main(){
    int arr1[] = {1, 2, 5, 9};
    int a = sizeof(arr1) / sizeof(int);

    int arr2[] = {3, 4, 5, 6, 9};
    int b = sizeof(arr2) / sizeof(int);

    int arr3[a + b];
    sort2arr(arr1, arr2, a, b, arr3);

    for (int i = 0; i < a + b; i++) {
        cout << arr3[i]<<endl;;
    }
 

    return 0;
}
