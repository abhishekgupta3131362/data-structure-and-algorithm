#include<iostream>
using namespace std;
int main(){
    int arr[]={2,3,4,8,3};
    int largest=arr[0];
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    cout<<largest<<endl;

}