#include <iostream>
using namespace std;
struct node{
    int data;
    node *next;

};
void insertatstart(node*&head,int n){
    node *newnode=new node;
    newnode->data=n;
    newnode->next=head;
    head=newnode;
}

void display(node *head){
    node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<"list printed successfully";
}
node * halflist(node *&head){
    if(head==NULL){
        cout<<"List is empty.";
        return 0;
    }
    node *slow=head;
    node *fast=head;
    while(fast->next!=NULL && fast->next->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    node *firsthalf=head;
    node *secondhalf=slow->next;
    slow->next=NULL;
 return {firsthalf,secondhalf};
}


int main(){
    node *head=NULL;
    insertatstart(head,1);
    insertatstart(head,2);
    insertatstart(head,3);
    insertatstart(head,4);
    insertatstart(head,12);
    insertatstart(head,15);
    insertatstart(head,18);
    display(head);
    halflist(head);
}