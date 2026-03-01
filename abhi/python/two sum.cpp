#include<iostream>
#include<vector>
using namespace std;
bool targetSum(vector<int>arr,int target){
    int n=arr.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                return true ;
            }
        }
    
    }
    return false ;

}
int main(){
    int target=5;
    vector<int>arr={1,2,3,4,5,6,6,7,8};
    if (targetSum(arr,target)){
        cout<<"true";
        else{
            cout<<"false";

        }
    }
    return 0;

}