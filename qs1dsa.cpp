#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

class TransactionManager {
private:
    vector<double> transactions;   

public:
    // Insert a transaction
    void insertTransaction(double val) {
        transactions.push_back(val);
        cout << "Transaction of " << val << " $ inserted successfully" << endl;
    }

    // Display all transactions
    void display() {
        if (transactions.empty()) {
            cout << "No transactions available." << endl;
            return;
        }
        for (double x : transactions) {
            cout << x << " , ";
        }
        cout << endl;
    }

    // Delete transaction at a given index
    void deleteTransaction(int position) {
        if (position >= 0 && position < transactions.size()) {
            transactions.erase(transactions.begin() + position);
            cout << "Transaction at index " << position << " deleted successfully." << endl;
        } else {
            cout << "Not possible " << endl;
        }
    }

    // Find and update a transaction
    void findAndUpdate(double target) {
        bool found = false;
        for (double &x : transactions) {
            if (x == target) {
                found = true;
                x = 2700.75; // updated to fixed value
                cout << "Transaction " << target << " updated to 2700.75" << endl;
                return;
            }
        }
        if (!found) {
            cout << "Amount not found so can't update." << endl;
        }
    }

    // Display sorted transactions
    void displayTransactionsSorted(bool ascending) {
        if (transactions.empty()) {
            cout << "No transaction data available for sorting and displaying" << endl;
            return;
        }

        vector<double> temp = transactions; // make a copy for sorting

        if (ascending) {
            sort(temp.begin(), temp.end()); // ascending
            cout << "Transactions in ascending order:" << endl;
        } else {
            sort(temp.begin(), temp.end(), greater<double>()); // descending
            cout << "Transactions in descending order:" << endl;
        }

        for (double x : temp) {
            cout << x << " ";
        }
        cout << endl;
    }

    // Calculate statistics
    void calculateStatistics() {
        if (transactions.empty()) {
            cout << "No transaction data available for calculating statistics" << endl;
            return;
        }

        double maxtransaction = -INFINITY;
        double mintransaction = INFINITY;
        double totaltransactions = 0.0;

        for (double val : transactions) {
            if (val > maxtransaction) {
                maxtransaction = val;
            }
            if (val < mintransaction) {
                mintransaction = val;
            }
            totaltransactions += val;
        }

        double average = totaltransactions / transactions.size();
        cout << "Minimum transaction is: " << mintransaction << endl;
        cout << "Maximum transaction is: " << maxtransaction << endl;
        cout << "Average transaction is: " << average << endl;
    }
};

int main() {
    TransactionManager tm;

    tm.insertTransaction(100.83);
    tm.insertTransaction(200.64);
    tm.insertTransaction(350.5);
    tm.insertTransaction(400);
    tm.insertTransaction(275.75);
    tm.insertTransaction(300.234);
    tm.insertTransaction(699.99);

    cout << "Vector list is created:" << endl;
    tm.display();
    cout << endl;

    cout << "Vector list after specific index is deleted is:" << endl;
    tm.deleteTransaction(5);
    tm.display();
    cout << endl;

    cout << "Vector list after find And Update is :" << endl;
    tm.findAndUpdate(275.75);
    tm.display();
    cout << endl;

    tm.displayTransactionsSorted(true);
    tm.displayTransactionsSorted(false);
    cout << endl;

    tm.calculateStatistics();

    return 0;
}
