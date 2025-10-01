#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double R1, R2, xp, xk, dx, x, y;

    cout << "R1 = "; cin >> R1;
    cout << "R2 = "; cin >> R2;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "-----------------------------------\n";
    cout << "|" << setw(10) << "x"
         << " |" << setw(12) << "y" << " |\n";
    cout << "-----------------------------------\n";

    x = xp;
    while (x <= xk) {
        if (x >= -2 * R1 && x <= -R1) {
            y = -R1 + sqrt(R1 * R1 - pow(x + R1, 2));
        }
        else if (x > -R1 && x <= 0) {
            y = x;
        }
        else if (x > 0 && x <= 2 * R2) {
            y = -R2 + sqrt(R2 * R2 - pow(x - R2, 2));
        }
        else if (x > 2 * R2 && x <= 6) {
            y = 0;
        }
        else {
            y = -1;
        }

        cout << "|" << setw(10) << setprecision(2) << x
             << " |" << setw(12) << setprecision(4) << y << " |\n";

        x += dx;
    }

    cout << "-----------------------------------\n";
    return 0;
}
