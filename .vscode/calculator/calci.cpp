#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int>l;
    list<int>n(8,10);
    cout<<"print the output :"<<endl;

    for(int i:n){
        cout<<i<<endl;

    }cout<<endl;
    l.push_back(45);
    l.push_front(22);
    for(int i:l){
        cout<<i<<endl;

    }
cout<<endl;

}