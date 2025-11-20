//
// Created by ASC on 10/1/2025.
//

#include <algorithm>
#include <iostream>
#include <vector>

// vector

using namespace std;

struct TransactionManagement {
    vector <double> transactions;

    void insertTransaction(double amount) {
        transactions.push_back(amount);
        cout << "Transaction of $" << amount << " inserted successfully" << endl;
    }

    void deleteTransaction(int index) {
        if (index < 0 || index >= transactions.size()) {
            cout << "Invalid deletion index" << endl;
        }
        else {
            double deleting = transactions[index];
            transactions.erase(transactions.begin() + index);
            cout << "Transaction of $" << deleting << " at position " << index << " deleted successfully" << endl;
        }
    }

    void findAndUpdate(double oldAmount, double newAmount) {
        bool transactionFound = false;
        for (int i=0; i<transactions.size() ; i++) {
            if (transactions[i] == oldAmount) {
                transactionFound = true;
                transactions[i] = newAmount;
                cout << "Transaction at position " << i << " updated successfully" << endl;
            }
        }
        if (!transactionFound) {
            cout << "No transaction of " << oldAmount << " found" << endl;
        }
    }

    void calculateStatistics() {
        if (transactions.empty()) {
            cout << "No transaction data available for calculating statistics" << endl;
        }
        else {
            double maxTransaction = 0;
            double minTransaction = transactions[0];
            double totalTransactions = 0;
            for (double i : transactions) {
                if (i > maxTransaction) {
                    maxTransaction = i;
                }
                if (i < minTransaction) {
                    minTransaction = i;
                }
                totalTransactions += i;
            }
            cout << "[Stats]" << endl;
            cout << "Total number of transactions: " << transactions.size() << endl;
            cout << "Max transaction: " << maxTransaction << endl;
            cout << "Min transaction: " << minTransaction << endl;
            cout << "Average transaction: " << totalTransactions / transactions.size() << endl;
        }
    }

    void displaytransactionsSorted(bool ascending) {
        if (transactions.empty()) {
            cout << "No transaction data available for sorting and displaying" << endl;
        }
        else {
            vector<double> transactionsCopy = transactions; // deep copy
            if (ascending) {
                sort(transactionsCopy.begin() , transactionsCopy.end());
            }
            else {
                sort(transactionsCopy.begin() , transactionsCopy.end() , greater<double>());
            }

            // displaying
            cout << "Transactions display in (" << (ascending ? "Ascending" : "Descending") << ") order: " << endl;
            for (double i : transactionsCopy) {
                cout << i << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    TransactionManagement tm;
    tm.insertTransaction(2500);
    tm.insertTransaction(3200);
    tm.insertTransaction(1800);
    tm.insertTransaction(2500);
    tm.insertTransaction(4000);
    tm.deleteTransaction(2);
    tm.findAndUpdate(2500, 2600);
    tm.displaytransactionsSorted(true);
    tm.calculateStatistics();
    tm.displaytransactionsSorted(false);
    return 0;
}