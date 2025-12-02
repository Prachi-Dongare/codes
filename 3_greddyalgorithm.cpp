//greddy algorithm

#include <iostream>
using namespace std;

int main(){
    int amount;
    int notes[]={200,100,50,20,10,5,2,1};
    int n = sizeof(notes)/sizeof(notes[0]);

    cout<<"enter amount";
    cin>>amount;
    int totalNotes=0;

    for(int i =0 ; i<n; i++){
        if(amount>=notes[i])
        {
           int count = amount/(notes[i]);
           totalNotes+=count;
           amount = amount%notes[i];

           cout<<notes[i]<<"x"<<count<<endl;
        }
    }

    cout<<"\ntotal notes required:"<<totalNotes<<endl;
    return 0;
}