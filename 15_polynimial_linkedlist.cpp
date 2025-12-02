#include <iostream>
using namespace std;

struct Node {
    int c , p;
    Node* next;
};

Node* addTerm(Node* h , int c , int p){
    Node* n = new Node{c,p,NULL};
    if(!h)    //cheak if list is empty or not
    return n;
    Node* t = h ;
    while(t->next)
    t = t->next;
    t->next = n ;
    return h;

}

Node* addploy(Node* a , Node* b){
    Node* r = NULL;
    while(a||b){
        if(b==NULL || (a && a->p > b->p))
           r = addTerm(r , a->c, a->p),
           a = a->next;
        else if(a==NULL|| b->p >a->p)
           r = addTerm(r,b->c,b->p),
           b = b->next;
        else
        r = addTerm(r,a->c +b->c,a->p),
        a= a->next,b=b->next;   
    }
    return r;
}

void print(Node* h){
    while(h){
        cout<<h->c<<"x"<<h->p<<(h->next?" + ":"");
        h=h->next;
    }
}

int main(){
    Node *p1=NULL , *p2=NULL;
    p1 = addTerm(p1,5,2);
    p1 = addTerm(p1,8,1);
    p1=  addTerm(p1,7,0);

    p2 = addTerm(p2, 3,2);
    p2 = addTerm(p2, 7,1);
    p2 = addTerm(p2,1,0);

    print(addploy(p1,p2));


}



// #include <iostream>
// using namespace std;

// struct Node {
//     int coeff, pow;
//     Node* next;
// };

// // Create a new node
// Node* createNode(int c, int p) {
//     Node* temp = new Node;
//     temp->coeff = c;
//     temp->pow = p;
//     temp->next = NULL;
//     return temp;
// }

// // Insert node at end
// void insert(Node*& head, int c, int p) {
//     if (!head) {
//         head = createNode(c, p);
//         return;
//     }
//     Node* temp = head;
//     while (temp->next) temp = temp->next;
//     temp->next = createNode(c, p);
// }

// // Add two polynomials
// Node* addPoly(Node* p1, Node* p2) {
//     Node* result = NULL;

//     while (p1 != NULL && p2 != NULL) {
//         if (p1->pow == p2->pow) {
//             insert(result, p1->coeff + p2->coeff, p1->pow);
//             p1 = p1->next;
//             p2 = p2->next;
//         }
//         else if (p1->pow > p2->pow) {
//             insert(result, p1->coeff, p1->pow);
//             p1 = p1->next;
//         }
//         else {
//             insert(result, p2->coeff, p2->pow);
//             p2 = p2->next;
//         }
//     }

//     // Remaining terms
//     while (p1) {
//         insert(result, p1->coeff, p1->pow);
//         p1 = p1->next;
//     }

//     while (p2) {
//         insert(result, p2->coeff, p2->pow);
//         p2 = p2->next;
//     }

//     return result;
// }

// // Display polynomial
// void display(Node* head) {
//     while (head) {
//         cout << head->coeff << "x^" << head->pow;
//         if (head->next) cout << " + ";
//         head = head->next;
//     }
//     cout << endl;
// }

// int main() {
//     Node *poly1 = NULL, *poly2 = NULL;

//     insert(poly1, 5, 2);
//     insert(poly1, 4, 1);
//     insert(poly1, 2, 0);

//     insert(poly2, 3, 2);
//     insert(poly2, 1, 0);

//     cout << "Polynomial 1: ";
//     display(poly1);

//     cout << "Polynomial 2: ";
//     display(poly2);

//     Node* sum = addPoly(poly1, poly2);

//     cout << "Sum: ";
//     display(sum);

//     return 0;
// }
