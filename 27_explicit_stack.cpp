#include <iostream>
#include<stack>
using namespace std;

long long factorial(int n){
    stack<int> st;
    long long result =1;

    //push steps like recursion
    while(n>1){
        st.push(n);
        n--;
    }

    //pop and multiply(stimulates returning from recursion)
    while(!st.empty()){
        result *=st.top();
        st.pop();
    }
    return result;
}

int main(){
    int n;
    cout<<"enter a number:";
    cin>>n;

    cout<<"factorial=" <<factorial(n)<<endl;
    return 0;
}