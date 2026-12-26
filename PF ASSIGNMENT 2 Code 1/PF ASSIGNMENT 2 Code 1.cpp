// PF ASSIGNMENT 2 Code 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

double average(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return static_cast<double>(sum) / n;
}
int findMax(const int arr[], int n) {
    int best = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > best) best = arr[i];
    return best;
}
int countAbove(const int arr[], int n, double limit) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] > limit) count++;
    return count;
}
int indexOf(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++)
        if (arr[i] == target) return i;
    return -1;
}

int main() {
    int marks[8];
    const int n = sizeof(marks) / sizeof(marks[0]);
    for (int i = 0; i < n; i++) {
        cout << "Mark " << i + 1 << ": ";
        while (!(cin >> marks[i]) || marks[i] < 0 || marks[i] > 100) {
            if (cin.eof()) return 1;
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Enter 0 to 100: ";
        }
    }
    double avg = average(marks, n);
    cout << "Average: " << avg << "\nHighest: " << findMax(marks, n)
        << "\nAbove average: " << countAbove(marks, n, avg) << '\n';
    int target;
    cout << "Search mark: ";
    if (!(cin >> target)) return 1;
    cout << "Index: " << indexOf(marks, n, target) << '\n';
    for (int i = 0; i < n; i++)
        cout << i << "  " << marks[i] << "  " << &marks[i] << '\n';
}

