#include<iostream>
#include<vector>
using namespace std;
int binarySearch(vector<int>&arr,int x){
    int low=0;
     int high=arr.size()-1;
     int mid=low+(high-low)/2;
    while(low<=high){
        if(arr[mid]==x){
            return mid;
        }
        else if(arr[mid]<x){
            return low=mid+1;

        }
        else if (arr[mid]>x){
            return high=mid-1;
        }
        else{
            return -1;
        }
    }
}
int main(){
    vector<int>arr={1,2,3,4,5,67,6};
    int x=4;
    int res=binarySearch(arr,x);
    if(res==-1){
        cout<<"element is not found"<<endl;
    }else{
        cout<<res<<endl;

    }
}

