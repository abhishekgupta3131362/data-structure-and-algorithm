#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    //constructor for initialization of data members 
    node(int x){
        data=x;
        next=nullptr;
    }

};
bool checkkey(node*head,int key){
    node*temp=head;
    while(temp!=nullptr){
        if(temp->data==key){
            return true ;
        }
        else {
            return false;
        }
    }temp=temp->next;
}
int main(){
    int key=4;
    node*head=new node(4);
    head->next=new node(5);
    head->next->next=new node(6);
    head->next->next->next=new node(8);
    head->next->next->next->next=new node(9);
    if(checkkey(head,key)){
        cout<<"key data is found ";

    }else {
        cout<<"key data does not found ";
    }
    return 0;

}