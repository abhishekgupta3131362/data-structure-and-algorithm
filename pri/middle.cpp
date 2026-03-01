#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    // constructor for initialization of object 
    node(int x){
        data =x;
        next=nullptr;
    }
};
int getmiddle(node*head){
    node*slowptr=head;
    node*fastptr=head;
    while((fastptr!=nullptr)&&(fastptr->next!=nullptr)){
        fastptr=fastptr->next->next;
        //slo
        slowptr=slowptr->next;

    }return slowptr->data;
    
}
int printLinkedlist(node*head){
    node*temp=head;
    while(temp!=nullptr){
       cout<<temp->data;
       if(temp->next!=nullptr){
        cout<<"->";

       } 
       temp=temp->next;
    }cout<<endl;

}
int main(){
    node*head=new node(2);
    head->next=new node(3);
    head->next->next=new node(4);
    head->next->next->next=new node(5);
    head->next->next->next->next=new node(6);
printLinkedlist(head);
cout<<getmiddle(head);

}