#include<iostream>
using namespace std;
void drawDiamond(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for (int j = 1; j <= (2 * i - 1); j++) {
            cout << "*";
        }
        cout << endl;
    }
    for (int i = n - 1; i >= 1; i--) {
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for (int j = 1; j <= (2 * i - 1); j++) {
            cout << "*";
        }
        cout << endl;
    }
}
int main() {
    int size;
    cout << "Enter n: ";
    cin >> size;
    if (size > 0) {
        drawDiamond(size);
    } else {
        cout << "enter a positive integer." << endl;
    }
    return 0;
}
