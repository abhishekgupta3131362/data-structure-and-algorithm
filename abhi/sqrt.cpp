#include<iostream>
#include<cmath>
using namespace std;
bool squareroot(int n){
    if(sqrt(n)*sqrt(n)==n){
        return true ;
    }
    return false;

}
int main(){
    int n;
    cin>>n;
    cout<<squareroot(n);
    
}