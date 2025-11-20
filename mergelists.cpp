#include <iostream>
using namespace std;
struct node{
    int data;
    node *next;
};
// void insertatstart(node *&head,int n){
//     node *newnode=new node;
//     newnode->data=n;
//     newnode->next=head;
//     head=newnode;
// }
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

node * mergelists(node*&head1,node *&head2){
    if(head1==NULL) return head2;
    if(head2==NULL) return  head1;
    node *temp=head1;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=head2;
 return temp;
    
}
int main(){

    node*head1=NULL;
    node*head2=NULL;
    insertatend(head1,12);
    insertatend(head1,13);
    insertatend(head1,14);
    insertatend(head2,15);
    insertatend(head2,16);
    insertatend(head2,17);
    cout<<"LIST 1:";
    display(head1);
    cout<<"LIST 2:";
    display(head2);
    mergelists(head1,head2);
    cout<<"Merged list is: ";
    display(head1);
    

    return 0;

}