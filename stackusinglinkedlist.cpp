#include <iostream>
#include <cstring>
using namespace std;
struct node{
    char data;
    node*next;
};
class Linkedlist{
    private :
    node *head;
    public: Linkedlist(){
        head=NULL;
    }


void insertatstart(int n){
    node *newnode=new node;
    newnode->data=n;
    newnode->next=NULL;
//  if(head==NULL) {
    head=newnode;
//     return;
//  }
//  if(head->next==NULL){
//     head->next=newnode;
//     return;
//  }
//  else{
    
//     newnode->next=head;
//     head=newnode;
//  }
}
void deletetop(){
    // if(head==NULL) return;
    // if(head->next==NULL){
    //     delete head;
    //     head=NULL;
    // }
    // else{
        node *temp=head;
        // while(temp!=NULL){
        head=head->next;
        delete temp;
    // }
    // }
}
void display(){
    if(head==NULL) {
        cout<<"empty list";
        return;}
    else{
        node *temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        
    }
}};
int main(){
    Linkedlist s;
    char str[]="i have programming";
    int len=strlen(str);
    for(int i=0;i<len;i++){
        s.insertatstart(str[i]);
    }
    s.display();
    for(int i=0;i<len;i++){
        s.deletetop();
    }
    s.display();
    return 0;
}