#include <string>
#include <iostream>
using namespace std;

class ReservationSystem {
public:
    struct Record {
        string passengername;
        string category;
        int seatNo;
    };

private:
    Record* arr;
    int size;
    int front;
    int rear;
    int capacity;

public:
    ReservationSystem(int cap = 10) {
        capacity = (cap > 0) ? cap : 10;
        arr = new Record[capacity];
        front = 0;
        rear = -1;
        size = 0;
    }

    ~ReservationSystem() {
        delete[] arr;
    }

    bool isempty() {
        return size == 0;
    }

    bool isfull() {
        return size == capacity;
    }

    void bookAtRear(Record& r) {
        if (isfull()) {
            cout << "Queue is full" << endl;
            return;
        }
        rear = (rear + 1) % capacity;
        arr[rear] = r;
        size++;
    }

    Record cancelFromFront() {
        if (isempty()) {
            cout << "No element to dequeue from Queue" << endl;
            return { "", "", 0 };
        }
        Record r = arr[front];
        front = (front + 1) % capacity;
        size--;
        if (isempty()) {
            front = 0;
            rear = -1;
        }
        return r;
    }

    Record cancelFromBack() {
        if (isempty()) {
            cout << "No element to dequeue from Queue" << endl;
            return { "", "", 0 };
        }
        Record r = arr[rear];
        rear = (rear - 1 + capacity) % capacity;
        size--;
        if (isempty()) {
            front = 0;
            rear = -1;
        }
        return r;
    }

    void displayAllReservations() {
        if (isempty()) {
            cout << "No reservations in the system" << endl;
            return;
        }

        cout << "All Reservations \n";
        int i = front;
        int count = 0;
        while (count < size) {
            cout << "Name: " << arr[i].passengername
                 << ", Category: " << arr[i].category
                 << ", Seat: " << arr[i].seatNo << endl;

            i = (i + 1) % capacity;
            count++;
        }
        cout <<endl;
    }

    void bookAtFront(Record& r) {
        if (isfull()) {
            cout << "Queue is full" << endl;
            return;
        }
        if (isempty()) {
            front = rear = 0;
            arr[front] = r;
            size = 1;
            return;
        }
        front = (front - 1 + capacity) % capacity;
        arr[front] = r;
        size++;
    }

    void handleBooking(Record r) {
        if (r.category == "VIP" || r.category == "vip") {
            bookAtFront(r);
        } 
        else if (r.category == "Regular" || r.category == "regular") {
            bookAtRear(r);
        } 
        else {
            cout << "Invalid category: " << r.category << endl;
        }
    }
};

int main() {
    ReservationSystem rs(5);

    ReservationSystem::Record r1 = { "Ali", "VIP", 1 };
    ReservationSystem::Record r2 = { "Sara", "Regular", 2 };
    ReservationSystem::Record r3 = { "Ahmed", "vip", 3 };
    ReservationSystem::Record r4 = { "Zara", "regular", 4 };

    rs.handleBooking(r1);
    rs.handleBooking(r2);
    rs.handleBooking(r3);
    rs.handleBooking(r4);

    rs.displayAllReservations();

    cout << "\nCancel from Front:\n";
    rs.cancelFromFront();
    rs.displayAllReservations();

    cout << "\nCancel from Back:\n";
    rs.cancelFromBack();
    rs.displayAllReservations();

    return 0;
}
