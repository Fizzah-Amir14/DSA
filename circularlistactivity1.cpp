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
void display(node*&head){
    
    node *temp=head;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;

    }while(temp!=head);
}

int countnodes(node*&head){
     if (head==NULL) 
     {
        cout<<"List is empty.";
        return 0;
    }
    int count=0;
    node *temp=head;
    do{
        temp=temp->next;
        count++;

    }while(temp!=head);
    return count;
}
node * josephus (node *&head,int k){
    int n=countnodes(head);
   if (head==NULL) 
        return head;

   if (head!=NULL && head->next==head)     return head;
   else{
    node *temp=head;
    do{
        temp=temp->next;
        return (josephus(n-1,k)+k)%n;
    }while(temp!=head);
   }
    
    
 
}

int main(){
node *head=NULL;
insertatend(head,12);
insertatend(head,14);
insertatend(head,15);
insertatend(head,18);
insertatend(head,2);
insertatend(head,4);
insertatend(head,5);
insertatend(head,1);
display(head);
josephus(head,3);


return 0;
}

