// 1)	Write a program to implement Gauss’s multiplication method. Display the number of recursive calls, multiplications, and additions are required to implement this method.
//gauss multiplication
#include <iostream>
using namespace std;

int multiplication = 0;
int additions = 0;
int recursivecalls = 0;

int gaussMultiply(int A, int B){       //jb number single digits ho to 
    recursivecalls++;
    if(A<10 && B<10){
        multiplication++;
        return A*B;
        
    }

    int a1 = A/10;
    int a0 = A%10;
    int b1 = B/10;
    int b0 = B%10;

    int p1 = gaussMultiply(a1,b1);             //a0*b0,
    int p2 = gaussMultiply(a0,b0);             //a1*b1;
    int p3 = gaussMultiply(a0+a1,b0+b1);       //(a1+a2)*(b1+b2);
    
    additions +=2;
    int middle = p3-p2-p1;
    additions+=2;

    int result = p1*100 + middle*10 +p2;
    multiplication+=2;
    additions+=2;

    return result;
    

}

int main(){
    int A, B;
    cout<<"Enter two numbers:";
    cin>>A>>B;

    int result = gaussMultiply(A,B);
    cout<<"result"<<result<<endl;

    cout << "\nRecursive calls: " << recursivecalls ;
    cout << "\nMultiplications: " << multiplication;
    cout << "\nAdditions: " << additions << endl;

    return 0;
}