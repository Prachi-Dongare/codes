#include<iostream>
using namespace std;
struct GLL{
    int tag;
    int data;
    GLL* sublist;
    GLL* next;

};

GLL* atom(int x){
    return new GLL{0,x,NULL,NULL};
}

GLL* sublist(GLL* l){
    return new GLL{1, 0, l,NULL};
}

void print(GLL* h){
   cout<<"(";
   while(h){
    if(h->tag ==0)
    cout<<h->data;
    else
    print(h->sublist);
    if(h->next)
    cout<<",";
    h=h->next;
   }
   cout<<")";
}

int main(){
    GLL* L = atom(5);
    L->next = sublist(atom(10));
    L->next->sublist->next=atom(20);
    L->next->next=atom(7);

    print(L);
}
