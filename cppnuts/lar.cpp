#include<iostream>
using namespace std;
int largarr(int arr[], int n){
    int largnumber=arr[0];
    for(int i=0; i<n; i++){
        if(largnumber<arr[i]){
            largnumber = arr[i];
        }
    }
    return largnumber;
}
int main(){
    int arr[]={34, 56 ,2, 12, 11, 33};
    int n=sizeof(arr)/sizeof(int);

    
    cout<<"largest number in arrar is : " << largarr(arr, n);
}