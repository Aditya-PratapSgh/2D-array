#include<iostream>
using namespace std;
void maxsubarr(int *arr, int n){
    int maxsum=INT_MIN;
    int cursum=0;
    for(int i=0; i<n; i++){
        cursum=cursum+arr[i];
        maxsum=max(cursum, maxsum);
        if(cursum<0){
            cursum=0;
        }

    }
    cout<<"maxmum summ of array ="<<maxsum<<endl;
}
int main(){
    int arr[6]={2, -3, 6, -5, 4, 2};
    int n=sizeof(arr)/sizeof(int);

    maxsubarr(arr, n);
    return 0;
}