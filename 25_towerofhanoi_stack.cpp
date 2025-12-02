#include <iostream>
#include <stack>
using namespace std;

struct Frame {
    int n;
    char from, to, aux;
    int stage;  // to track which step we are in
};

void towerOfHanoiIterative(int n) {
    stack<Frame> st;

    // Push initial frame
    st.push({n, 'S', 'D', 'A', 0});

    while (!st.empty()) {
        Frame &f = st.top();

        // Base case
        if (f.n == 1) {
            cout << "Move disk 1 from " << f.from << " to " << f.to << endl;
            st.pop();
            continue;
        }

        // Stage simulation (like recursive steps)
        if (f.stage == 0) {
            // First recursive call: move n-1 from source to aux
            f.stage = 1;  
            st.push({f.n - 1, f.from, f.aux, f.to, 0});
        }
        else if (f.stage == 1) {
            // Move largest disk
            cout << "Move disk " << f.n << " from " << f.from << " to " << f.to << endl;
            f.stage = 2;

            // Second recursive call: move n-1 from aux to dest
            st.push({f.n - 1, f.aux, f.to, f.from, 0});
        }
        else {
            st.pop(); // This frame is done
        }
    }
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;

    cout << "\nTower of Hanoi using Explicit Stack:\n";
    towerOfHanoiIterative(n);

    return 0;
}
