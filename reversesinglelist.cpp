#include <iostream>
using namespace std;
struct node{
    int data;
    node *next;
};
void insertatend(node*&head,int n){
    node *newnode=new node;
    newnode->data=n;
    newnode->next = nullptr;
    if(head==NULL){
        head=newnode;
        newnode->next=nullptr;

    }
    else{
        node *temp=head;
        while (temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
       
        
        
    }
}
void display(node *&head){
    if(head==NULL) return;
    node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }cout<<endl;
}



void displaybackward(node*&head){
    if(head==NULL) return;
    node*p=NULL;
    node *c=head;
    node*n=head->next;
    
    while(c!=NULL){
      c->next=p;
      p=c;
      c=n;
      n=n->next;
    }
    head=p;
}


void reverse(node*&head){
    if(head==NULL){
        cout<<"List is empty:";
        return;
    }
    node *c=head;
    node *p=NULL;
    node *n=NULL;;
    while(c!=NULL){
        n=c->next;
        c->next=p;
        p=c;
        c=n;
        
        
    }
    head=p;
}

int main(){
node *head=NULL;
insertatend(head,12);
insertatend(head,13);
insertatend(head,14);
insertatend(head,15);
insertatend(head,19);

display(head);

reverse(head);
cout<<"Reverse list is:";
display(head);


    return 0;
}