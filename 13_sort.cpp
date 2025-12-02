#include <iostream>
using namespace std;

void shellsort(int arr[],int n){
    for(int gap = n/2 ; gap>0; gap/=2){
        for(int i = gap ; i<n ; i++){
            int temp = arr[i];
            int j = i;

            while(j>=gap && arr[j-gap]>temp){
                arr[j]= arr[j-gap];
                j-=gap;
            }
            arr[j]=temp;
        }
    }
}

int main(){
    int n ;
    cout<<"enter number of elemnts:";
    cin>>n;

    int arr[n];
    cout<<"enter elemnts:";
    for(int i =0 ; i<n ; i++)
    cin>>arr[i];

    shellsort(arr,n);
    cout<<"sorted array";
    for(int i=0 ; i<n; i++)
    cout<<arr[i]<<" ";
}