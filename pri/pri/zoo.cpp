#include<iostream>
#include<vector>
using namespace std;
     vector<int> getAlternate(vector<int>&arr){
        vector<int>res;
        for(int i=0;i<arr.size();i=i+2){
            res.push_back(arr[i]);
        }
        return res;

     }
int main(){
    vector<int>arr={1,2,3,4,5,6};
     vector<int>res=getAlternate(arr);
     for(int x:res){
        cout<<x<<" ";
     }
}