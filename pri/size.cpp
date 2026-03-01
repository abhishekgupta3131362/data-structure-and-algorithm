#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*prev;
    node*next;

    //
    node(int x){
        data=x;
        prev=nullptr;
        next=nullptr;

    }
};
int findSize(node*head){ 
    node*temp=head; 
    int count =0;
    while(temp!=nullptr){
        count++;
        temp=temp->next;
    }
    return count ;

}
int printLinkedlist(node*head){
    node*curr=head;
    while(curr!=nullptr){
        cout<<curr->data;
        if(curr->next!=nullptr){
            cout<<"->";

        }
        curr=curr->next;

    }
    cout <<endl;

}
int main(){
    node*head=new node(2);
    head->next=new node(4);
    head->next->next=new node(5);
    head->next->next->next=new node(6);
    head->next->next->next->next=new node(8);
    printLinkedlist(head);
    cout<<findSize(head);
    
    
    
}