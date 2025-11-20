#include <iostream>
#include <string>
#include <limits> 
using namespace std;

struct node {
    string data;
    node *next;
};


void insert(node*& head, string n) {
    node *newnode = new node();
    newnode->data = n;

    if (head == NULL) {
        newnode->next = newnode;
        head = newnode;
        cout << "Inserted first node: " << n << endl;
        return;
    } else {
       
        node *temp = head;
        do {
            temp = temp->next;
        } while (temp->next != head);
        newnode->next = head;
        temp->next = newnode;
        cout << "Inserted: " << n << endl;
    }
}


void undo(node*& head) {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }
   
    if (head->next == head) {
        cout << "Undo: removing \"" << head->data << "\"" << endl;
        delete head;
        head = NULL;
        return;
    } else {
        
        node *temp = head;
        node *prev = nullptr;
        do {
            prev = temp;
            temp = temp->next;
        } while (temp->next != head);
       
        cout << "Undo: removing \"" << temp->data << "\"" << endl;
        prev->next = head;
        delete temp;
    }
}

void find_and_replace(node *& head, string target, string replace) {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }
    bool isfound = false;

    node *temp = head;
    do {
        if (temp->data == target) {
            temp->data = replace;
            isfound = true;
          
        }
        temp = temp->next;
    } while (temp != head);

    if (!isfound) {
        cout << "Target not found." << endl;
    } else {
        cout << "Replaced occurrences of \"" << target << "\" with \"" << replace << "\"." << endl;
    }
}


int count(node*& head) {
    if (head == NULL) {
        return 0;
    }
    int cnt = 0;
    node *temp = head;
    do {
        cnt++;
        temp = temp->next;
    } while (temp != head);
    return cnt;
}

void display(node*& head) {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }
    node *temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

node* gotoNext(node* head, node*& cursor) {
    if (head == NULL) {
        cout << "No words in the text editor." << endl;
        return NULL;
    }
    if (cursor == NULL) cursor = head;
    else cursor = cursor->next;
    cout << "Cursor is at word: " << cursor->data << endl;
    return cursor;
}

int main() {
    node *head = NULL;
    node *cursor = NULL;
    int choice;

    do {
        cout << " MENU\n";
        cout << "1. Insert\n";
        cout << "2. Undo (delete last)\n";
        cout << "3. Find and Replace\n";
        cout << "4. Count\n";
        cout << "5. Move Cursor Next\n";
        cout << "6. Display All\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Try again.\n";
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

        switch (choice) {
            case 1: {
                cout << "Enter word to insert: ";
                string w; getline(cin, w);
                insert(head, w);
                
                if (cursor == NULL) cursor = head;
                break;
            }
            case 2: {
                undo(head);
                
                cursor = head;
                break;
            }
            case 3: {
                cout << "Enter target word: ";
                string t; getline(cin, t);
                cout << "Enter replacement word: ";
                string r; getline(cin, r);
                find_and_replace(head, t, r);
                break;
            }
            case 4: {
                int total = count(head);
                cout << "Total words are: " << total << endl;
                break;
            }
            case 5: {
                gotoNext(head, cursor);
                break;
            }
            case 6: {
                cout << "Contents: ";
                display(head);
                break;
            }
            case 7: {
                cout << "Exiting...\n";
                break;
            }
            default:
                cout << "Invalid choice, please try again!\n";
        }
    } while (choice != 7);

   
    return 0;
}
