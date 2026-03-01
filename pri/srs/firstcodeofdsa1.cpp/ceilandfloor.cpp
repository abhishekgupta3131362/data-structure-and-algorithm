#include<iostream>
using namespace std;
int main(){
    float  num;
    cin>>num;
    //for positive integer 
    int intPart=int(num);
    int floor,ceil;
    if(num>=intPart){
        floor =intPart;
        ceil=intPart;
        cout<<" it is integer number "<< intPart<<endl;

    }
 


}


