#include <iostream>
using namespace std;
class BST
{
private:
    struct node
    {
        int data;
        node *left;
        node *right;
    };

public:
 node* root;
    BST()
    {
        root = nullptr;
    }
    void insertioninBST(int key)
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
    bool searchinginBST(int target){
        if(root==NULL){
            cout<<"Empty tree"<<endl;
            return false;
        }else{
            node *parent=nullptr;
            node *current=root;
            while(current!=NULL){
                parent=current;
            if(current->data==target){
                   return true;
                }if(current->data>target){
                    current=current->left;
                }else if (current->data<target){
                    current=current->right;
                }else return false ;
                
            }return false;
        }
    }
    void displayBST(node* root)
    {
        if (root == nullptr)
            return;
            //inorder
        displayBST(root->left);
        cout << root->data << "-> ";
        displayBST(root->right);
       
    }
};
int main()
{
    BST tree;
    tree.insertioninBST(12);
    tree.insertioninBST(18);
    tree.insertioninBST(12);
    tree.insertioninBST(15);
    tree.insertioninBST(17);
    tree.insertioninBST(123);
    tree.insertioninBST(164);
    tree.insertioninBST(186);
    tree.insertioninBST(124);
    tree.insertioninBST(155);
    tree.insertioninBST(129);
    tree.displayBST(tree.root);
    bool result = tree.searchinginBST(123);
    if(result){
        cout<<"Target found"<<endl;
    }else{
        cout<<"Couldn't found"<<endl;
    }
    return 0;
}