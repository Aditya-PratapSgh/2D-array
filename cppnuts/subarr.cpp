#include<iostream>
using namespace std; 
int subarray(int arr[], int n){
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            cout<<"("<<i<<" , "<<j<<")";
                    }
    }
    cout<<endl;
}
int main(){
    int arr[]={23, 3 ,45, 43 ,21, 12 ,213};
    int n=7;
    subarray(arr, n);
}