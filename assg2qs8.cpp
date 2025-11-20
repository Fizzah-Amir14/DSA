#include <iostream>
#include <string>
using namespace std;

class ReservationSystem {
public:
    struct train {
        string passengerName;
        string category;
        int seatNo;
    };

private:
    train* arr;
    int size;
    int front;
    int rear;
    int capacity;

public:
    ReservationSystem() {
        capacity = 10;
        arr = new train[capacity];
        front = 0;
        rear = -1;
        size = 0;
    }

    ReservationSystem(int cap) {
        capacity = (cap > 0) ? cap : 10;
        arr = new train[capacity];
        front = 0;
        rear = -1;
        size = 0;
    }

    ~ReservationSystem() {
        delete[] arr;
    }

    bool is_empty() {
        return size == 0;
    }

    bool is_full() {
        return size == capacity;
    }

    void enqR(train& t) {
        if (is_full()) {
            cout << "No Seat is Available" << endl;
            return;
        }
        rear = (rear + 1) % capacity;
        arr[rear] = t;
        size++;
    }
void enqF(train &t){
     if (is_full()) {
            cout << "No Seat is Available" << endl;
            return;
        }
        
        front = (front - 1 + capacity) % capacity;
        arr[front] = t;
        size++;
}
    train cancelFromFront() {
        if (is_empty()) {
            cout << "No seat to cancel" << endl;
            return {"", "", 0};
        }
        train t = arr[front];
        front = (front + 1) % capacity;
        size--;
        return t;
    }
    train cancelFromBack() {
        if (is_empty()) {
            cout << "No seat to cancel" << endl;
            return {"", "", 0};
        }
        
         rear = (rear - 1 + capacity) % capacity;
        train t = arr[rear];
        size--;
        return t;
    }

    void displayAllReservations() {
        if (is_empty()) {
            cout << "No Reserved Seat to display" << endl;
            return;
        }
        int count = 0;
        int i = front;
        while (count < size) {
            cout << "Passenger Name: " << arr[i].passengerName
                 << " Category: " << arr[i].category
                 << " Seat Number: " << arr[i].seatNo << endl;
            i = (i + 1) % capacity;
            count++;
        }
        cout << "Reservations displayed Successfully" << endl;
    }
};

int main() {
    ReservationSystem r1;
    ReservationSystem::train t1 = {"Ali", "Regular", 1};
    ReservationSystem::train t2 = {"Sara", "VIP", 2};
    ReservationSystem::train t3 = {"Ahmed", "Regular", 3};
     ReservationSystem::train t4 = {"Samra", "VIP", 2};
    ReservationSystem::train t5= {"Bila", "Regular", 3};

    r1.enqR(t1);
    r1.enqR(t2);
    r1.enqR(t3);
    r1.enqF(t4);
    
    r1.displayAllReservations();

    r1.cancelFromFront();
    r1.cancelFromBack();
    r1.displayAllReservations();
    
    return 0;
}
