#include <iostream>
#include <string>
using namespace std; 
struct node{
    int data;
    node *left;node *right;
};

 void insertioninBST(node*&root,int key)
    {
        node *newnode = new node{key};
        newnode->left = newnode->right = nullptr;
        if (root == NULL)
        {
            root = newnode;
            return;
        }
        else
        {
            node *current = root;
            node *parent = nullptr;
            while (current != NULL)
            {
                parent = current;
                if (current->data > key)
                {
                    
                    current = current->left;
                }
                else if (current->data < key)
                {
                    
                    current = current->right;
                }
                else{
                    delete newnode;
                    return;
                }
                    
            }
            if (key < parent->data)
            {
                parent->left = newnode;
            }
            else
            {
                parent->right = newnode;
            }
            return;
        }
    }
node * findmin(node *root){
 while(root ->left!=NULL){
    root=root->left;}
    return  root;
 
}
void deletenode(node*&root,int key){
    if(root==NULL) return ;
    if(key<root->data){
        deletenode(root->left,key);
    }else if(key>root->data){
        deletenode(root->right,key);
    }else{
        if(root->left==nullptr&& root->right==nullptr){
            delete root;
            return ;
        }else  if(root->left==nullptr){
            node *temp=root;
            root=root->right;
            delete temp;
            return;
        }else  if(root->right==nullptr){
            node *temp=root;
            root=root->left;
            delete temp;
            return;}
         else{
            node *temp=findmin(root->right);
            root->data = temp->data; 
             deletenode(root->right, temp->data); 

             }    }
}
void display(node *root){
  if(root==NULL) return ;
  if(root!=NULL){
  display(root->left);
  cout<<root->data<<" ->";
  display(root->right);}
}
int main(){
    node *root=nullptr;
    insertioninBST(root,90);
    insertioninBST(root,50);
    insertioninBST(root,80);
    insertioninBST(root,60);
    insertioninBST(root,10);
    insertioninBST(root,30);
    insertioninBST(root,20);
    cout<<"Tree is created successfully:"<<endl;
    display(root);
    deletenode(root,30);
    cout<<"Tree after deletion :"<<endl;
    display(root);
    return 0;
}