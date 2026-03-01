#include<iostream>
using namespace std;
int binarySearch(int arr[],int s,int e,int key){
    while(s<=e){
    int mid=s+(e-s)/2;
        if(key==arr[mid]){
            return mid;}
            else if (key>arr[mid]){
                s=mid+1;

            } else{
                e=mid-1;

            }
        } return -1;


    
}  
  void printArray( int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
        cout<<endl;

    }
}
int main(){
    int arr[]={2,3,5,8,9,34,53,71};
    int key=9;
    int size=sizeof(arr)/sizeof(arr[0]);
    int  binarySearch(arr,0,size-1,key);
       int ans = printArray(arr,size);
       cout<<ans<<" ";
       cout<<endl;
}
