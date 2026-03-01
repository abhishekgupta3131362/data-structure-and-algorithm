#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node *next;
    //constructor for initialization of object members 
    node(int x){
        data=x;
        next=nullptr;

    }

};
int countNodes(node*head){
    //base condition 
    if(head==nullptr){
        return 0;
    }
    else {
        return 1+countNodes(head->next);
        }
    }
    int printLinkedList(node*head){
        node*temp=head;
        while(temp!=nullptr){
            cout<<temp->data<<endl;
            if(temp->next!=nullptr){
                cout<<"->";

            }
            temp=temp->next;
        }
    }
    int main(){
        node*head= new node(1);
        head->next=new node(2);
        head->next->next=new node(4);
        head->next->next->next=new node(5);
        head->next->next->next->next=new node(8);
        cout<<"length of linked list ="<<countNodes(head)<<endl;
        printLinkedList(head);

        return 0;

    }




