#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    //constructor for initialization of object members 
    node(int x){
        data=x;
        next=nullptr;

    }
};
node * insertionAnelement(node*head,int key){
    //insertion of element 
    node*newnode= new node(key);
    newnode->next=head ;
    return newnode ;
}


    
    int printLinkedlist(node*head){
        node*temp=head;
        while(temp!=nullptr){
            cout<<temp->data;
            if (temp->next!=nullptr){
                cout<<"->";

            }
            temp=temp->next;

        }
    }
int main(){
    node*head=new node(1);
    head->next=new node(2);
    head->next->next=new node(4);
    head->next->next->next=new node(5);
    head->next->next->next->next=new node(6);
    int key=12;
    cout<<insertionAnelement(head,key)<<endl;
    printLinkedlist(head);
   
}