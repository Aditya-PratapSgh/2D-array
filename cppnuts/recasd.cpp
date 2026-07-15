#include<iostream>
using namespace std;
void revarr(int arr[], int n){
    for(int i=0;i<n/2; i++ ){
        swap(arr[i], arr[n-i-1]);
    }
}

int main(){
    int arr[]={34, 56 ,78 ,32, 45, 78, 34, 567, 68,63 };
    int n=sizeof(arr)/sizeof(int);

    revarr(arr, n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    
}
