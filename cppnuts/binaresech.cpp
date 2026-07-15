#include<iostream>
using namespace std;
int binars(int arr[], int n, int key){
    for(int i=0; i<n; i++){
        int mid=(arr[i]+arr[n-i-1])/2;
        if(mid==key){
            return mid;
        }
        else if(mid<key){
            arr[i]++;
        }
        else{
        arr[n-i-1]--;
        }
    }
}
int main(){
    int arr[]={34, 56 ,2, 12, 11, 33};
    int n=sizeof(arr)/sizeof(int);

   cout<< binars(arr, n , 12)<<endl;
    return 0;
}