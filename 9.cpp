#include <iostream>
using namespace std;

struct term {
    int coef , exp;
};

void display(term p[ ], int n){
    for (int i = 0 ; i<n ; i++){
        cout<<p[i].coef<<"x^"<<p[i].exp;
        if(i!=n-1)cout<<"+";
    }
    cout<<endl;
};

void addploy(term a[], int na, term b[], int nb, term c[],int  &nc){
    int i = 0 , j =0;
    nc=0;

    while(i<na && j<nb){
        if(a[i].exp ==b[j].exp){
            c[nc++]={a[i].coef + b[j].coef,a[i].exp};
            i++, j++;
        }
        else if(a[i].exp >b[j].exp){
            c[nc++]=a[i++];

        }
        else
        c[nc++]=b[j++];
    }

    while(i<na) c[nc++]=a[i++];
    while(i<nb) c[nc++]=b[j++];

}

void multiplyPoly(Term A[], int nA, Term B[], int nB, Term C[], int &nC) {
    Term temp[100];
    int k = 0;

    for (int i = 0; i < nA; i++)
        for (int j = 0; j < nB; j++)
            temp[k++] = {A[i].coef * B[j].coef, A[i].exp + B[j].exp};

    nC = 0;
    for (int i = 0; i < k; i++) {
        bool found = false;
        for (int j = 0; j < nC; j++) {
            if (temp[i].exp == C[j].exp) {
                C[j].coef += temp[i].coef;
                found = true;
                break;
            }
        }
        if (!found) C[nC++] = temp[i];
    }
}

int main() {
    Term A[] = {{5,3}, {4,1}, {2,0}};  // 5x^3 + 4x + 2
    Term B[] = {{3,2}, {6,1}, {1,0}};  // 3x^2 + 6x + 1

    int nA = 3, nB = 3;

    Term C[50]; 
    int nC;

    cout << "A: "; display(A, nA);
    cout << "B: "; display(B, nB);

    cout << "\nAddition: ";
    addPoly(A, nA, B, nB, C, nC);
    display(C, nC);

    cout << "\nMultiplication: ";
    multiplyPoly(A, nA, B, nB, C, nC);
    display(C, nC);

    return 0;
}