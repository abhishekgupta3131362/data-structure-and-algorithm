#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    //constructor for initializing the objects members 
    node(int x){
        data=x;
        next=nullptr;
    
    }
};
 int lengthOfLinkedlist(node*head){
    int count=0;
    node*temp=head;
    while (temp!=nullptr){
        count++;
        temp=temp->next;
    }
    return count;

 }
 int  main(){

 //creation of node 
 node*head=new node(2);
 head->next=new node(4);
 head->next->next=new node(5);
 head->next->next->next= new node(7);
 cout<<"it is leng
 h of linked list "<<lengthOfLinkedlist(head);
 return 0;
 }