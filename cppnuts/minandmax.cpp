#include<iostream>
using namespace std;

int main(){
    int arr[]={23, 4, 32, 12, 21, 56, 34};
    int min=arr[0], max=arr[0];
    int n=sizeof(arr)/sizeof(int);
    for(int i=0; i<n; i++){
        if(arr[i]>max){
              max=arr[i];
              
        }
        if(arr[i]<min){
            min=arr[i];
        }
    
    }
    cout<<"max is : "<<max;
    cout<<"min is : "<<min;
}