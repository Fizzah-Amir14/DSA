#include <iostream>
using namespace std;
struct node{
    int data;
    node *next;
};
void insertnode(node *&head,int n){
    node *newnode = new node;
    newnode->data=n;
    if(head==NULL){
    newnode->next=newnode;
    head=newnode;}
    else{
        node*temp=head;
        while(temp->next!=head){
            temp=temp->next;
        }
        newnode->next=head;
        temp->next=newnode;
        head=newnode;
    }

}
// void deleteeven(node *&head){
//     if(head==NULL) return;
//     else{
//         node*current=head;
//         node *prev=NULL;
//         while(current!=NULL){
//             if(current->data % 2 == 0){
//                 prev->next=current->next;
//                 delete current;
//                 current=current->next;
//             }else{
//                 prev=current;
//                 current=current->next;
//             }
//         }
//     }
// }
void display(node *&head){
    if(head==NULL) {
        cout<<"LIST IS EMPTY.";
    
    return;}
    
        node *temp=head;
        do{
            cout<<temp->data<<" ";
            temp=temp->next;
           
        }while(temp!=head);
    
}  
int main(){
    node *head=NULL;
    insertnode(head,12);
    insertnode(head,14);
    insertnode(head,15);
    insertnode(head,17);
    display(head);
    // deleteeven(head);
    // display(head);

}