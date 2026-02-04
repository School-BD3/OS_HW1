#include <iostream>
#include <list>
#include <windows.h>
using namespace std;


int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "");

    int n;
    cout << "¬вед≥ть n: ";
    cin >> n;

    list<double> lst;
    cout << "¬вед≥ть елементи списку (через пробел: 1 32 15):\n";
    for (int i = 0; i < n; i++) {
        double x;
        cin >> x;
        lst.push_back(x);
    }

    bool hasLessThanMinus3 = false;
    for (double x : lst) {
        if (x < -3) {
            hasLessThanMinus3 = true;
            break;
        }
    }

    if (hasLessThanMinus3) {
        for (double& x : lst) {
            if (x < 0) {
                x = x * x;
            }
        }
    }
    else {
        for (double& x : lst) {
            x *= 0.1;
        }
    }

    cout << "–езультат (у зворотному пор€дку):\n";
    for (auto it = lst.rbegin(); it != lst.rend(); ++it) {
        cout << *it << " ";
    }

    return 0;
}
