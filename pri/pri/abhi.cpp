#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>>matrix={
        {1,2,3},{4,5,6},{2,4,8}
    };
    cout<<"travering and  printing the element if matrix "<<endl;
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[i].size();j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    } return 0;
    
}