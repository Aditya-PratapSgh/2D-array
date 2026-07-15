#include<iostream>
using namespace std;
int lenearsearch(int aerr[], int n, int key ){
    for(int i=0; i<n; i++){
        if(aerr[i]==key){
            return i;

        }
        
    }
    return -1;
}
int main(){
     int aerr[]={34, 56 ,78 ,32, 45, 78, 34, 567, 68,63 ,34657, 3 ,343, 1 ,435, 7, 30, 35,34, 23, 64,96,545,7, 56, 64,5 ,8};
    int n=sizeof(aerr)/sizeof(int);

    cout<<lenearsearch(aerr, n, 30);
    }