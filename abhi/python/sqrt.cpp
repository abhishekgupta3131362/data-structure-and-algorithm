#include<iostream>
#include<vector>
using namespace std; 
void sortArray(vector<int>&arr,int n){
    int low=0,mid=0,high=n-1;
    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;

        }
        else if(arr[mid]==1){
            mid++;


        }
        else {
            swap(arr[mid],arr[high]);
            high--;

        }

    }
}
int printArray(vector<int>arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i];

    }
}
int main(){
    vector<int>arr={0,1,1,0,0,0,1,2,2,0,2};
    int n=arr.size();
    sortArray(arr,n);
    printArray(arr,n);
}