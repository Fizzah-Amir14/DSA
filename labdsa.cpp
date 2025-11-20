#include <iostream>
#include <string>
using namespace std;
struct Stop {
    string name;
    int distance;
    Stop* next;
};

void addStop(Stop*& head, string name, int distance) {
    Stop* newStop = new Stop{name, distance, NULL};

    if (head == NULL) { 
        newStop->next = newStop; 
        head = newStop;
        return;
    }

    Stop* temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newStop;
    newStop->next = head;
}

void displayRoute(Stop* head) {
    if (head == NULL) {
        cout << "No stops in the route.\n";
        return;
    }

    Stop* temp = head;
    do {
        cout << temp->name << " (to " << temp->next->name
             << " = " << temp->distance << "m)\n";
        temp = temp->next;
    } while (temp != head);
}

void insertNewStop(Stop* head, string newStopName) {
    if (head == NULL) return;

    Stop* temp = head;
    Stop* maxStop = head;
    int maxDist = head->distance;
    do {
        if (temp->distance > maxDist) {
            maxDist = temp->distance;
            maxStop = temp;
        }
        temp = temp->next;
    } while (temp != head);

    
    Stop* newStop = new Stop{newStopName, maxDist / 2, maxStop->next};
    maxStop->next = newStop;
    maxStop->distance = maxDist / 2;

    cout << "\nNew stop added between " << maxStop->name
         << " and " << newStop->next->name << ".\n\n";
}


int main() {
    Stop* head = NULL;

   
    addStop(head, "Main Gate", 100);
    addStop(head, "Water Park", 250);
    addStop(head, "Food Court", 150);
    addStop(head, "Zoo", 200);

    cout << "Initial Route:\n";
    displayRoute(head);

    insertNewStop(head, "Rest Area");

    cout << "Updated Route:\n";
    displayRoute(head);

    return 0;
}