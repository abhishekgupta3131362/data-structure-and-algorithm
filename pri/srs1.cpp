#include<iostream>
#include<vector>
using namespace std;
int search(vector<int>&arr,int x){
    for(int i=0;i<arr.size();i++){
    if(arr[i]==x){
        return i;
    }
        else{
            return -1;
        }
    }
    }
    int main(){
     vector<int>arr={3,4,5,6,7,8,10};
        int x=8;
        int res=search(arr,x);
        if(res==-1){
            cout<<"element is not found "<<endl; 
        }
            else {
                cout <<"element is found that is "<<res<<endl;
                return 0;
            }
        }
    
