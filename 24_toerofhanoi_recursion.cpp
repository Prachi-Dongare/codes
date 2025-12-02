#include <iostream>
using namespace std;
void hanoi(int n , char source , char dest, char auxi){
    if(n==1){
        cout<<"move disk 1 from"<<source<<"to"<<dest<<endl;
        return ;
    }
        hanoi(n-1,source ,auxi , dest);
        cout<<"move disk"<<n<<"from"<<source<<"to"<<dest<<endl;
        hanoi(n-1,auxi,dest,source);   
    
}
int main(){
    int n ;
    cout<<"enter num of disks:";
    cin>>n;

    cout<<"steps to solve:"<<endl;
    hanoi(n,'S','D','A');
    return 0;
}