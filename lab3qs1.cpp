#include <iostream>
using namespace std;
struct node{
    int data;
    node *next;

};
void insertatend(node *&head,int n){
    node *newnode=new node;
    newnode->data=n;
    if(head==NULL){
        newnode->next=newnode;
        head=newnode;

    }
    else{
        node *temp=head;
        while(temp->next!=head){
            temp=temp->next;
        }
        
        temp->next=newnode;
        newnode->next=head;
    }
}
void dispay(node*&head){
    
    node *temp=head;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;

    }while(temp!=head);
}

void deleteevennodes(node*&head){
    if(head==NULL){
        cout<<"List is empty";
        return ;
    }
    if(head!=NULL && head->next==NULL){
        cout<<"It has only one node which is at odd position";
        return ;
    }
    int count=1;
    node *current=head;
    node *prev=NULL;
    while(current!=NULL){
        if(count %2 ==0){
            
            prev=current->next;
            delete current;
            current=current->next;}
            
        else{
            prev=current;
            current=current->next;
            count++;
        }
    }current->next=head;
    }

int main(){
node *head=NULL;
insertatend(head,12);
insertatend(head,14);
insertatend(head,15);
insertatend(head,18);
display(head);
deleteevennodes(head);
display(head);

return 0;
}

