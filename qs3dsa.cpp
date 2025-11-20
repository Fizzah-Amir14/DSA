#include <iostream>
#include <string>
using namespace std;

class Route {
public:
   
    struct node {
        int id;
        string name;
        int distanceToNext;
        node* next;

        
        node(int i, string n, int d) {
            id = i;
            name = n;
            distanceToNext = d;
            next = nullptr;
        }
    };

    node* head; 
    Route() {
        head = nullptr;
    }

    
    void addStopAtEnd(int i, string n, int d) {
        node* newnode = new node(i, n, d);
        if (head == nullptr) {
            newnode->next = newnode;
            head = newnode;
            return;
        }

        node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->next = head;
    }

    // add stop after a specific stop
    void addStopAfter(int i, string n, int d, int targetId) {
        if (head == nullptr) return;

        node* newnode = new node(i, n, d);
        node* temp = head;
        do {
            if (temp->id == targetId) {
                newnode->next = temp->next;
                temp->next = newnode;
                return;
            }
            temp = temp->next;
        } while (temp != head);
    }

    // find longest distance
    int findLongestDistance() {
        if (head == nullptr) {
            cout << "Route is empty." << endl;
            return 0;
        }

        int maxDis = head->distanceToNext;
        string stopName = head->name;
        int stopId = head->id;

        node* temp = head;
        do {
            if (temp->distanceToNext > maxDis) {
                maxDis = temp->distanceToNext;
                stopName = temp->name;
                stopId = temp->id;
            }
            temp = temp->next;
        } while (temp != head);

        cout << "Longest distance is: " << maxDis << " km" << endl;
        cout << "Stop detail: Name: " << stopName << ", Id: " << stopId << endl;
        return maxDis;
    }

    // remove a stop by ID
    void removeStop(int targetId) {
        if (head == nullptr) return;

        node* prev = nullptr;
        node* cur = head;

        do {
            if (cur->id == targetId) {
                if (prev != nullptr) {
                    prev->next = cur->next;
                } else {
                    // removing head
                    node* last = head;
                    while (last->next != head) last = last->next;
                    head = head->next;
                    last->next = head;
                }
                delete cur;
                return;
            }
            prev = cur;
            cur = cur->next;
        } while (cur != head);
    }

    // display all stops
    void displayRoute() {
        if (head == nullptr) {
            cout << "Route is empty." << endl;
            return;
        }

        node* temp = head;
        do {
            cout << "Name: " << temp->name
                 << ", Id: " << temp->id
                 << ", DistanceToNext: " << temp->distanceToNext << " km" << endl;
            temp = temp->next;
        } while (temp != head);
    }
};

int main() {
    Route r;

    r.addStopAtEnd(1, "Main Gate", 12);
    r.addStopAtEnd(2, "Roller Coaster", 13);
    r.addStopAtEnd(3, "Water Park", 5);
    r.addStopAfter(4, "Zoo", 4, 2);

    cout << "Current Route:" << endl;
    r.displayRoute();

    r.findLongestDistance();

    cout << "\nRemoving stop with ID 1..." << endl;
    r.removeStop(1);

    cout << "Route after removal:" << endl;
    r.displayRoute();

    return 0;
}
