#include<iostream>
using namespace std;
void  printNumber( int n){
    static int count =0;
     if(count>n)
     return ;
     else{
        cout<<count<<endl;
        count+=1;
        printNumber(n);

     }
    
} 
int main(){
    int n;
    cin>>n;
    printNumber( n );


}

  