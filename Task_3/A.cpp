#include <iostream>
using namespace std;
void solve(int a, int b) {
    if (a < b) {
        for (int i = 0; i < b; i++) {
            cout << a;
        }
    }
     else {
        for (int i = 0; i < a; i++) {
            cout << b;
        }
    }
}
int main() {
    int a, b;
    cin >> a >> b;

    solve(a, b);

    return 0;
}
