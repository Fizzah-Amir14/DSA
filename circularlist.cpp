#include <iostream>
using namespace std;
struct node{
    int data;
    node *next;
};
void insertnode(node *&head,int n){
    node *newnode = new node;
    newnode->data=n;
    newnode->next=newnode;
    head=newnode;

}

void display(node *&head){
    node *temp=head;
    if(head!=NULL){
    do{
        cout<<temp->data;
        temp=temp->next;
    while(temp!=head);
       }
}
    }
int main(){
    node *head=NULL;
    insertnode(head,12);
    insertnode(head,14);
    insertnode(head,15);
    insertnode(head,17);
    display(head);

}