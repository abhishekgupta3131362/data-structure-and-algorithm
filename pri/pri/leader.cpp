#include<iostream>
#include<vector>
using namespace std;
bool isSorted(vector<int>&arr){
    for(int i=0;i<arr.size();i++){
    if(arr[i-1]>arr[i]){
        return false;
    }else{
        return true;
    }}
}
int main(){
    vector<int>arr={1,3,54,6,7,8,2};
    cout<<(isSorted(arr)?"sorted":"non sorted");
    return 0;
   

}