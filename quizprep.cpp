#include <iostream>
using namespace std;
struct node
{
    int data;
    node *next;
};
void insertatend(node*&head,int n){
    node *newnode=new node;
    newnode ->data=n;
    newnode->next=NULL;
    if(head==NULL) return;
   if(head ->next==head){
    head->next=newnode;
    head=newnode;
    return;

   }
   else{
    node *temp=head;
    do{
        temp=temp->next;
    }while(temp->next!=head);

    temp->next=newnode;
    newnode->next=head;
   }
}

   void dislay(node *&head){
    if(head==NULL) return;
    else{
        node *temp=head;
        do{
            temp=temp->nect;
            cout<<temp->data<<" "<<endl;
        }while(temp!=head);
    }
   }
}
int main(){
    node *head=NULL;
    insertatend(head,354);
    insertatend(head,82);
    insertatend(head,82);
    display(head);
    return 0;
}
