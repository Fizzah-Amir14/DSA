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
// void insertat(node*head){
//     int pos=3;
    
//     int count=0;
//     node *temp=head;
//     node *newnode=new node;
//     newnode->data=99;
//     newnode->next=NULL;
//     while(temp!=NULL){
//         if(pos==count){
//             newnode->next=temp->next;
//             temp->next=newnode;
//             temp=newnode;
//         }else{
//             temp=temp->next;
//             count++;
//         }
//     }

// }

void deletefirst(node*head){
    if(head==NULL){
        return;
    }
    node*temp=head;
    while(temp!=NULL){
    head=head->next;}
    delete temp;
}
void insertatspecificposition(node*&head,int n){
   
    if(head==NULL){
        cout<<"Linked list is empty."<<endl;
    }
    else{
        node *temp=head;
        while(temp!=NULL){
            if(temp->data==2){
                node *newnode=new node;
                newnode->data=n;
                newnode->next=temp->next;
                temp->next=newnode;
                temp=newnode;
                
            }else{
                temp=temp->next;
            }
        }
    }
    }

void deletespecificnode(node*&head){
    if(head==NULL){
        cout<<"List is empty";
        return;
    }
    else if(head->next==NULL){
        delete head;
        return;
    }
    int pos=3;
    int count=0;
    node *current=head;
    node *prev=NULL;
    while(current!=NULL){
        if(pos==count){
            prev->next=current->next;
            
            current=current->next;
            delete current;
        }else{
            prev=current;
            current=current->next;
            count++;
        }
    }
}
void insertbefore(node*&head,int n){
    node *newnode= new node;
    newnode->data=n;
    newnode->next=nullptr;
    if(head==NULL){
         cout<<"Linked list is empty."<<endl;
    }
    else{
        node *current=head;
        node *prev=nullptr;
        while(current!=NULL){
            if(current->data==2){
                node *newnode=new node;
                newnode->data=n;
                newnode->next=current->next;
                current->next=newnode;
                current=newnode;

            }
            prev=current;
            current=current->next;

        }
    }
    }
void display(node *head){
    node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<"list printed successfully";
}
int main(){
    node*head=nullptr;
    insertatstart(head,19);
    insertatstart(head,29);
    insertatstart(head,2);
    insertatend(head,12);
    insertatspecificposition(head,14);
    insertbefore(head,23);
    // deletefirst(head);
    deletespecificnode(head);
    display(head);
}