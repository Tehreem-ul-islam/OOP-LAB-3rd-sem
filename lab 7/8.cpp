#include <iostream>
using namespace std;

// Function to find minimum and maximum using pointer and reference
void findMinMax(int *arr, int n, int &min, int &max) {
    min = max = *arr;  // initialize both to first element

    for (int i = 1; i < n; i++) {
        if (*(arr + i) < min)    // using pointer arithmetic
            min = *(arr + i);
        if (*(arr + i) > max)
            max = *(arr + i);
    }
}

int main() {
    int arr[] = {10, 25, 3, 47, 6};
    int n = 5;
    int min, max;

    findMinMax(arr, n, min, max);  // pass array and reference variables

    cout << "Minimum element: " << min << endl;
    cout << "Maximum element: " << max << endl;

    return 0;
}