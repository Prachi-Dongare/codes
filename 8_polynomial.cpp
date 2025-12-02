#include <iostream>
using namespace std;
#define MAX 100
void addpoly(int A[], int B[],int C[], int n){
    for(int i =0 ; i<n ; i++){
        C[i]=A[i]+B[i];
    }
}

void multiplypoly(int A[], int B[],int C[], int n){
    for(int i = 0 ; i<2*n-1; i++){
        C[i]=0;
    }
    for(int i =0 ; i<n ;i++){
        for(int j=0 ; j<n ; j++){
            C[i+j]= A[i]*B[j];
        }
    }
}

int main(){
    int n ;
    cout<<"enter num of coeff:";
    cin>>n;

    int A[MAX],B[MAX], sum[MAX] , product[MAX];

    cout<<"enter coedd of 1st polynimaol:";
    for(int i =0; i<n ; i++)cin>>A[i];
    
    cout<<"enter coedd of 2st polynimaol:";
    for(int i =0; i<n ; i++)cin>>B[i];

    addpoly(A, B, sum,n);
    multiplypoly(A, B , product,n);

    cout<<"sum";
    for(int i =0 ; i<n ; i++)  
     cout<<sum[i]<<"x"<<n-i-1<<" ";
     
    cout<<"\nproduct";
    for(int i =0 ; i<2*n-1 ; i++)  
     cout<<sum[i]<<"x"<<2*n-1-2<<" ";
    

}