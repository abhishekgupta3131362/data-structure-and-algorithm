#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    //constructor for initialize a newly created node 
    node(int new_data){
        this->data=new_data;
        this->next=nullptr;

    }
};
int main(){
    //create  a node 
    node*head=new node(10);
    head->next=new node(20);
    head->next->next= new node(30);
    head->next->next->next=new node(80);
    // printing the data in linked lists
    node*temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;

    }
}

