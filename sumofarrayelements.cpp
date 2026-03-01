#include<iostream>
using namespace std;
int main(){
int array[] ={1,2,3,4};
int sum=0;
int size=sizeof(array)/sizeof(array[0]);
for(int idx=0;idx<size ;idx++)
{sum+=array[idx];
cout<<sum<<endl;
}return 0;

}
