#include <iostream>
#include <algorithm>
using namespace std;

void selectionSort(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;

        for (int j = i + 1; j < n; j++) {
            if (v[j] < v[min_idx]) {
                min_idx = j;
            }
        }
        swap(v[i], v[min_idx]);
    }
}

int main() {
    int v[] = {49, 38, 58, 87, 34, 93, 26, 13};
    int n = 8;

    selectionSort(v, n);

    cout << "Selection Sort: ";
    for(int i=0; i<n; i++) cout << v[i] << " ";
    cout << endl;
    return 0;
}