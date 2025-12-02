//linear and sentinal search

#include <iostream>
using namespace std;

int linearsearch(int arr[], int n , int key , int &comp){
    comp =0;
    for(int i =0 ; i<n ; i++){
        comp++;
        if(arr[i]==key){
            return i;
        }
    }
    return -1;
}

int sentinalsearch(int arr[], int n ,int key, int &comp){
    comp =1;
    int last =arr[n-1];
    arr[n-1]=key;

    int i=0;
    while(arr[i]!=key){
        comp++;
        i++;
    }

    arr[n-1]=last;

    if(i<n-1||last==key)
    return i;
}

int main() {
    int arr[50], n, choice, key;
    int index, comp;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    do {
        cout << "\n---- MENU ----\n";
        cout << "1. Linear Search\n";
        cout << "2. Sentinel Search\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter key: ";
            cin >> key;
            index = linearsearch(arr, n, key, comp);
            if (index != -1)
                cout << "Found at index " << index << endl;
            else
                cout << "Not Found\n";
            cout << "Comparisons = " << comp << endl;
            break;

        case 2:
            cout << "Enter key: ";
            cin >> key;
            index = sentinalsearch(arr, n, key, comp);
            if (index != -1)
                cout << "Found at index " << index << endl;
            else
                cout << "Not Found\n";
            cout << "Comparisons = " << comp << endl;
            break;

        case 3:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}