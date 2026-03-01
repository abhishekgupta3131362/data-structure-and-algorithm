#include<iostream>
using namespace std;
int getSum(int arr,int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return arr[0];
    }
    int  remainingpart=getSum(arr+1,n-1);
    int sum=arr[0]+remainingpart;
    return ans ;
    }
    int main(){
        int arr[]={2,3,4,56,7,22,646,44 };
        int n;
        cin>>n;
        int ans=getSum(arr,n);
        cout<<"sum of all element that is present in array"<<ans<<endl 

    }

