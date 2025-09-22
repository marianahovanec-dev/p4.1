#include <iostream>
using namespace std;

int main() {
    int n, i, s = 0;

    cout << "Введіть n: ";
    cin >> n;

    for (i = 1; i <= n; i++) {
        if (i % 3 == 0) {
            s += i;
        }
    }

    cout << "\ns=" << s;

    return 0;
}

