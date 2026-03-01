#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v(8);
    for(int idx=0;idx<v.size();idx++){
        cin>>v[idx];
    }
    cout<<"enter the value of x";
    int x;
    cin>>x;
    int count =0;

    for(int idx=0;idx<v.size();idx++){
        if (v[idx]>x){
count++;

        }
    }cout<<count<<endl;
    return 0;
    
}