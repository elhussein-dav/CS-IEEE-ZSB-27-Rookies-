#include <iostream>
using namespace std;
void PN(int x, int y) {
    int count = 0;
 while (y > 0) {
    y=y/x;
    count++;
    }
cout << count;
}
int main() {
    int x, y;
    cin >> x >> y;

    PN(y, x);

    return 0;
}
