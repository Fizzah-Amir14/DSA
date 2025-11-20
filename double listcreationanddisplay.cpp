#include <iostream>
using namespace std;
struct node{
    int data;
    node*prev;
    node*next;
};
void insertatend(node*&head,int n){
    node *newnode= new node;
    newnode->data=n;
    newnode->next=NULL;
    newnode->prev=NULL;
    if(head==NULL){
     head=newnode;
         return;

    }
    else{
        node *temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        
        temp->next=newnode;
         newnode->prev=temp;
        newnode->next=NULL;
    }
}

void insertatstart(node*&head,int n){
    node *newnode= new node;
    newnode->data=n;
    newnode->next=NULL;
    newnode->prev=NULL;
    if(head==NULL){
        head=newnode;
        return;
    }
    else{
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
    }
}

void display(node*&head){
    if(head==NULL){
        cout<<"List is empty.";
        return;
    }
    node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }cout<<endl;
}
void insertatspecificposition(node*&head,int n){
    node *newnode= new node;
    newnode->data=n;
    newnode->next=NULL;
    newnode->prev=NULL;
    if(head==NULL){
        cout<<"List is empty.";
        return;
    }
    else{
        node *temp=head;
        int count=1;
        int pos;
        cout<<"Enter specific position to insert new node: "<<endl;
        cin>>pos;
        while(temp!=NULL){
            
            if(count==pos-1){
                newnode->next=temp->next;
                newnode->prev=temp;
                temp->next->prev=newnode;
                temp->next=newnode;
                return;
                
            }else{
                temp=temp->next;
                count++;
            }
                
            
        }cout << "Invalid position!" << endl;
    }
}
void insertbeforespecificposition(node*&head,int n){
    node *newnode= new node;
    newnode->data=n;
    newnode->next=NULL;
    newnode->prev=NULL;
    if(head==NULL){
        cout<<"List is empty.";
        return;
    }
    else{
        node *temp=head;
        int count=1;
        int pos;
        cout<<"Enter specific position to insert new node: "<<endl;
        cin>>pos;
        while(temp!=NULL){
            if(count==pos){
                newnode->prev=temp->prev;
                newnode->next=temp;
                temp->prev->next=newnode;
                temp->prev=newnode;
                
                return;
            }else{
                temp=temp->next;
                count++;
            }
}cout << "Invalid position!" << endl;
}
}
    
int main(){
    node *head=NULL;
    cout<<"Insert at end "<<endl;
    insertatend(head,87);
    insertatend(head,56);
    display(head);
    cout<<"Insert at start"<<endl;
    insertatstart(head,12);
    insertatstart(head,45);
    display(head);
    
    insertatspecificposition(head,13);
    display(head);
    insertbeforespecificposition(head,14);
    display(head);

}