
#include<iostream>
using namespace std;

int binarysearch(int arr[], int n , int key, int &comp){
        int l=0 , r=n-1;

        while(l<=r){
            comp++;
            int mid=(l+r)/2;
            if(arr[mid]==key)
            return mid;
            else if(arr[mid]<key)
            l = mid+1;
            else
            r=mid-1;

        }
        return -1;
}

int fibonaccisearh(int arr[], int n , int key, int &comp){
    comp =0;
    int fib2 =0;
    int fib1=1;
    int fib = fib1 +fib2;

    while(fib<n){
        comp++;
        fib2 = fib1;
        fib1=fib;
        fib=fib1+fib2;
    }
    int offset = -1;

    while(fib>1){
        comp++;
        int i = min(offset+fib2,n-1);

        if(arr[i]<key){
            fib = fib1;
            fib1 = fib2;
            fib2= fib-fib1;
            offset =i;
        }
        else if(arr[i]>key){
            fib = fib2;
            fib1 = fib1-fib2;
            fib2 = fib = fib1;
        }

        else
        return i;
    }

    if(fib1 && arr[offset+1]==key)
    return offset+1;

    return -1;
}

// ---------- Simple Bubble Sort ----------
void sortArray(int arr[], int n) {
    for(int i = 0; i < n-1; i++)
        for(int j = 0; j < n-i-1; j++)
            if(arr[j] > arr[j+1])
                swap(arr[j], arr[j+1]);
}

int main() {
    int arr[50], n, choice, key, index, comp;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i=0; i<n; i++) cin >> arr[i];

    // Sort array before binary/fibonacci search
    sortArray(arr, n);
    cout << "Sorted Array: ";
    for(int i=0; i<n; i++) cout << arr[i] << " ";
    cout << endl;

    do {
        cout << "\n---- MENU ----\n";
        cout << "1. Binary Search\n";
        cout << "2. Fibonacci Search\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter key to search: ";
                cin >> key;
                index = binarysearch(arr, n, key, comp);
                if(index != -1) cout << "Found at index " << index << endl;
                else cout << "Not Found\n";
                cout << "Comparisons: " << comp << endl;
                break;

            case 2:
                cout << "Enter key to search: ";
                cin >> key;
                index = fibonaccisearh(arr, n, key, comp);
                if(index != -1) cout << "Found at index " << index << endl;
                else cout << "Not Found\n";
                cout << "Comparisons: " << comp << endl;
                break;

            case 3:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }
    } while(choice != 3);

    return 0;
}