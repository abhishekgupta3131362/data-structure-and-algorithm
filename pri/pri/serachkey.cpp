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
bool searchKey(node*head,int key){
    node*temp=head;
    while(temp!=nullptr){
        if(temp->data==key){
            return true;
            }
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
bool searchKey(node*head,int key){
    node*temp=head;
    while(temp!=nullptr){
        if(temp->data==key){
            return true;
        
            
                return false;
            }
            
        }  
        temp=temp->next;

    }
    int printLinkedlist(node*head){
        node*temp=head;
        while(temp!=nullptr){
            cout<<temp->data<<endl;
            if(temp->next!=nullptr){
                cout<<"->"
;
            }
        } temp=temp->next;

    }
    int main(){
        node*head=new node(1);
        head->next=new node(2);
        head->next->next=new node(4);
        head->next->next->next=new node(6);
        head->next->next->next->next=new node(8);
        int key =4;
        printLinkedlist(head);

        if (searchKey(head,key)){
            cout<<" data is found";
            else{
                cout<<"data is not found ";

            }
        } return 0;
    }

            
        }  
        

    }
    int printLinkedlist(node*head){
        node*temp=head;
        while(temp!=nullptr){
            cout<<temp->data<<endl;
            if(temp->next!=nullptr){
                cout<<"->"
;
            }
        } temp=temp->next;

    }
    int main(){
        node*head=new node(1);
        head->next=new node(2);
        head->next->next=new node(4);
        head->next->next->next=new node(6);
        head->next->next->next->next=new node(8);
        int key =4;
        printLinkedlist(head);

        if (searchKey(head,key)){
            cout<<" data is found";
            else{
                cout<<"data is not found ";

            }
        } return 0;
    }
