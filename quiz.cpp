#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};

void insert(Node*& head, int value) {
    Node* newNode = new Node{value, NULL};
    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}
void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
Node* reverseList(Node* head) {
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

void splitList(Node* head, Node*& firstHalf, Node*& secondHalf) {
    if (head == NULL || head->next == NULL) {
        firstHalf = head;
        secondHalf = NULL;
        return;
    }
    Node* slow = head;
    Node* fast = head->next;

    while (fast ->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    firstHalf = head;
    secondHalf = slow->next;
    slow->next = NULL;
}
int main() {
    Node* head = NULL;
    insert(head, 10);
    insert(head, 15);
    insert(head, 13);
    insert(head, 14);
    insert(head, 17);
    insert(head, 16);

    Node* firstHalf = NULL;
    Node* secondHalf = NULL;

    splitList(head, firstHalf, secondHalf);

    cout << "First Half (senior list): ";
    display(firstHalf);

    cout << "Second Half (junior list): ";
     secondHalf = reverseList(secondHalf);
   
    display(secondHalf);



    return 0;
}