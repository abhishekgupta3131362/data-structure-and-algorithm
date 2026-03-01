#include<iostream>
using namespace std;
int binaryToDecimal(int binNum){
    int ans=0;
    int power=1;
    while(binNum>0){
         int rem=binNum%10;
        ans+=rem*power;
        binNum/10;
        power*=2;

    }
    return ans;

}int main(){
    int binNum=1010;
    cout<<binaryToDecimal(binNum)<<endl;
    

}