#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if(a>0&&a>b&&a>c){
        cout<<"a is gretest positive integer "<<endl;

    }
    else if(b>0&&b>a&&b>c){
        cout<<"b is agreatest positive integer "<<endl;

    } else if (c>0&& c>a&&c>b){
        cout<<"c is greatest positive integer ";
        cout <<endl;
        
    }
    else{
        cout<<" all positive number are same ";
        cout<<endl;

    
    }
}
