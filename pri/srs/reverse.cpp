#include<iostream>
#include<stack>
using namespace std;
void reverseStack(stack<int>&st){
    st.push(2);
    stack<int>aux;
    while(!st.empty()){
        aux.push(st.top());
        st.pop();

    }
    swap(st,aux);
}
int main(){
    stack<int>st;
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    st.push(6);
     reverseStack(st);
     while(!st.empty()){
        cout<<st.top()<<endl;
        st.pop();
     }
     return 0;

}