#include<iostream>
using namespace std;
class stdudent 
{
private:
   int age;
   char name;
   int mark;
   char department;;

public:
   int rollnumber ;
   double percentage;
   void print(){
    cout<<rollnumber<<endl;

   }
};
int main(){
    stdudent S1;
    S1.rollnumber=34;
    cout <<S1.rollnumber<<endl;
    
}


