//greddu algorithm - overlapping activities
#include<iostream>
#include<algorithm>
using namespace std;

struct Activity
{
    int start , end;
};

bool compare(Activity a , Activity b){
    return a.end<b.end;
}
int main(){
    int n;
    cout <<"enter number of activities:";
    cin >>n;
    
    Activity A[n];

    cout<<"enter start and end times:";
    for(int i =0 ; i<n ; i++){
        cin>>A[i].start>>A[i].end;
    }

    sort(A,A+n,compare); // A[0],A[n-1]

    int count =1;
    int lastEnd = A[0].end;   //used to compare for overlapping

    for(int i =1 ; i<n ; i++){
        if(A[i].start>=lastEnd){
            count++;
            lastEnd = A[i].end;
        }
    }

    cout<<"maximum number of overlapping:"<<count<<endl;
    return 0;

}