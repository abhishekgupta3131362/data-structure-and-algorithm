#include<iostream>
using namespace std ;
int decimalToBinary(int decNum){
     int ans=0;
     int power=1;
     int rem;
    while(decNum>0){
        rem=decNum%2;
        decNum=decNum/2;
        ans+=(rem*power);
        power=(power*10);
    }return ans;

}int main(){
    int decNum=4;
    cout<<decimalToBinary(decNum)<<endl;

    
}