#include<iostream>
using namespace std;
string preserveString(string &str){
    int n=str.length();
    int start=0;
    int end =n-1;
    while(start<end){
        if(str[start]==' '){
            start++;
            continue;

            

        }
        else if (str[end]==' '){
            end--;
            continue;
            
            

        }
        else{
            swap(str[start],str[end]);
            start++;
            end--;

        }
    }
    return str;


}
int main(){
    string str="abhishek gupta pri srs";
    cout<<preserveString(str)<<endl;
    return 0;
}