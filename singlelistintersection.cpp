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

void insert(node *&head1,node *&head2,node *&ch){

 if (ch == nullptr) return;  
    if (head1 == nullptr) {
        head1 = ch;
    } else {
        node *t = head1;
        while (t->next != nullptr) t = t->next;
        t->next = ch;
    }

  
    if (head2 == nullptr) {
        head2 = ch;
    } else {
        node *t = head2;
        while (t->next != nullptr) t = t->next;
        t->next = ch;
    }
  node *temp1=head1;
  while(temp1->next!=NULL){
    temp1=temp1->next;
  }
  temp1->next=ch;

  node *temp2=head2;
  while(temp2->next!=NULL){
    temp2=temp2->next;
  }
  temp2->next=ch;


}

node * findintersection(node *&head1,node*&head2,node*&ch){
    node *temp1=head1;
    node *temp2=head2;
    while(temp1!=NULL && temp2!=NULL){
        if(temp1==temp2){
        return temp1;
        }
        else{
            temp1=temp1->next;
            temp2=temp2->next;
        }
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


int main(){

    node*head1=NULL;
    node *head2=NULL;
    node *ch=NULL;
    insertatend(head1,1);
    insertatend(head1,2);
    insertatend(head1,3);
    insertatend(head1,6);
    insertatend(head2,4);
    insertatend(head2,12);
    insertatend(head2,78);
    insertatend(ch,7);
    insertatend(ch,8);
    insertatend(ch,9);

    display(head1);
    display(head2);
    
    
    

    return 0;

}