#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int ans=0;
    while(num>0){
        int digit=num%100;
        ans=ans+digit;
        num=num/100;

    }
            cout<<"sum:"<<ans<<endl ;
            return 0;
}
    
