#include <iostream>
#include <vector>
#include <thread>
#include <chrono>
using namespace std;

void printVector(const vector<int>& arr) {
    for (int num : arr) cout << num << " ";
    cout << endl;
}

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) swap(arr[j], arr[j + 1]);
            printVector(arr);
            this_thread::sleep_for(chrono::milliseconds(300));
        }
    }
}

int main() {
    vector<int> arr = {5, 1, 4, 2, 8};
    cout << "Starting array:\n";
    printVector(arr);
    cout << "\nSorting steps:\n";
    bubbleSort(arr);
    cout << "\nSorted array:\n";
    printVector(arr);
    return 0;
}
