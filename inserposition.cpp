#include <iostream>
#include <vector>
using namespace std;

int searchposition(vector<int>& v, int &target) {
    for (int i = 0; i < v.size(); i++) {
        if (v[i] == target) {
            return i;
        }
    }
    for (int i = 0; i < v.size(); i++) {
        if (v[i] > target) {
            return i;
        }
    }
    return v.size(); 
}

int main() {
    int target;
    cout << "Enter target: ";
    cin >> target;

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter elements (sorted): ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int result = searchposition(nums, target);
    cout << "Position: " << result << endl;

    return 0;
}
