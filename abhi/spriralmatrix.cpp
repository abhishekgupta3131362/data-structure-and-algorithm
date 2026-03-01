#include<iostream>
#include<vector>
using namespace std;
int maxSubarray(vector<int>&arr,int k){
    int n=arr.size();
    if(n<k){
        cout<<"invalid"<<endl;
        return -1;

    }
    int maxSum=0;
    for(int i=0;i<k;i++){
        maxSum+=arr[i];


    }
    int windowSum=0;
    for(int i=k;i<n;i++){
        windowSum+=arr[i]+arr[i-k];
        maxSum=max(windowSum,maxSum);
        return maxSum;

    }
}

int main(){
    vector<int>arr={2,4,5,6,7,8,9,0};
    int k=3;
    cout<<maxSubarray(arr,k);
    
}