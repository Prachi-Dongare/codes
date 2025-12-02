#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

// ---------- Bubble Sort ----------
void bubbleSort(int arr[], int n, int &comp, int &swaps) {
    comp = 0; swaps = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comp++;
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swaps++;
            }
        }
    }
}

// ---------- Insertion Sort ----------
void insertionSort(int arr[], int n, int &comp, int &swaps) {
    comp = 0; swaps = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i], j = i - 1;
        while (j >= 0) {
            comp++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                swaps++;
                j--;
            } else break;
        }
        arr[j + 1] = key;
    }
}

// ---------- Display Array ----------
void displayArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr[50], n;
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int arrBubble[50], arrInsert[50];
    for (int i = 0; i < n; i++) {
        arrBubble[i] = arr[i];
        arrInsert[i] = arr[i];
    }

    int comp, swaps;
    auto start = high_resolution_clock::now();
    bubbleSort(arrBubble, n, comp, swaps);
    auto end = high_resolution_clock::now();
    auto timeBubble = duration_cast<microseconds>(end - start).count();

    cout << "\n--- Bubble Sort ---\n";
    cout << "Sorted Array: "; displayArray(arrBubble, n);
    cout << "Comparisons: " << comp << ", Swaps: " << swaps << ", Time: " << timeBubble << " microseconds\n";

    start = high_resolution_clock::now();
    insertionSort(arrInsert, n, comp, swaps);
    end = high_resolution_clock::now();
    auto timeInsert = duration_cast<microseconds>(end - start).count();

    cout << "\n--- Insertion Sort ---\n";
    cout << "Sorted Array: "; displayArray(arrInsert, n);
    cout << "Comparisons: " << comp << ", Swaps: " << swaps << ", Time: " << timeInsert << " microseconds\n";

    cout << "\n=== Performance Insights ===\n";
    cout << "Bubble Sort generally has more comparisons and swaps, especially for large arrays.\n";
    cout << "Insertion Sort is efficient for nearly sorted or small arrays.\n";

    return 0;
}
