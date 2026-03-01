#include<iostream>
using namespace std;
class node {
     public:
     int data;
     node*next;
     //constructor for initialize  object members 
     node(int x){
         data=x;
         next=nullptr;

     }
};
//iterative approach 
void deletionNode(node*head){
    node*temp=head;
    while (temp!=nullptr){
        head= head->next;
        delete temp;
        temp=head;


    }

}
int prinntLinkedlist(node *head ){
    node*temp=head;
    while(temp!=nullptr){
        cout<<temp->data;
        if(temp->next!=nullptr){
            cout<<"->";

        } temp= temp->next;
    }
}
int main(){

    node*head=new node(4);
    head->next=new node(5);
    head->next->next=new node(6);
    head->next->next->next=new node(7);
    head->next->next->next->next=new node(8);
        prinntLinkedlist(head );
  cout<<deletionNode(head)<<endl;

}