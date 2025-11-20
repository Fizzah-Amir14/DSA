#include <iostream>
using namespace std;
struct Node {
    string title;
    string pageurl;
    string timevisited;
    Node *next;
   
};
void visitPage(Node *&head,string t,string u,string d) {
    Node * newnode=new Node{t,u,d,NULL};
    newnode->next=head;
    head=newnode;
}
void goBack(Node *&head){
    if(head==NULL){
        cout<<"Empty list."<<endl;
        return;
    }
   
        Node *todel=head;
        head=head->next;
        delete todel;
    
    
}
void viewCurrentPage(Node *head) {
    if (head == NULL) {
        cout << "No page is currently open.\n";
        return;
    }
    cout << "Current Page:\n";
    cout << "Title: " << head->title << endl;
    cout << "URL: " << head->pageurl << endl;
    cout << "Time Visited: " << head->timevisited << endl;
}

void  displayHistory(Node *&head){
    if(head==NULL){
        cout<<"Empty list."<<endl;
        return;
    }else{
        Node *temp=head;
        while(temp!=NULL){
            cout<<"Title:"<<temp->title<<" Pageurl :"<<temp->pageurl
            <<" Time visited: "<<temp->timevisited<<endl;
            temp=temp->next;
        }cout<<endl;
    }
    
}
int main(){
    Node *head=NULL;
    viewCurrentPage(head);

     visitPage(head, "Home", "https://example.com", "10:00");
    visitPage(head, "About", "https://example.com/about", "10:05");
    visitPage(head, "Contact", "https://example.com/contact", "10:10");
    viewCurrentPage(head);

    displayHistory(head);
    goBack(head);
    cout << "After going back:\n";
    viewCurrentPage(head);
    displayHistory(head);

   
    
   
   
    return 0;
}
