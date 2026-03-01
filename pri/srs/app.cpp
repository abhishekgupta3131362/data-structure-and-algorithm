#include<iostream>
using namsepace std;
int main(){
    int n,k;
    cin>> n >>k;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int max_sum_users=0; 
    for(int i=0;i<k;i++){
        max_sum_users+=arr[i];

    }
    int sum=max_sum_users;
    //using slidding window 
    for(int i=k;i<n;i++){
        max_sum_users+=arr[i];//add new element 
        max_sum_users-=arr[i-k];
        sum=max(sum,max_sum_users);

} cout<<sum;

    return 0;
}