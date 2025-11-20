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

int findoccurence(node *head,int target){
    if(head==NULL){
    cout<<"LIST IS EMPTY.";
    return 0;}
    
    int count =0;
    node *temp=head;
    while(temp!=NULL){
        if(temp->data==target){
        count++;}
        temp=temp->next;

    }
    return count;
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

    node*head=NULL;
   
    insertatend(head,12);
    insertatend(head,13);
    insertatend(head,14);
    insertatend(head,12);
    insertatend(head,16);
    insertatend(head,17);
    display(head);
    cout<<findoccurence(head,12);
    
    

    return 0;

}