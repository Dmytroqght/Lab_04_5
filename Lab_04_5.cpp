// Lab_04_5.cpp
// Ганжа Дмитро
// Лабораторна робота №4.5
// «Попадання» у плоску фігуру
// Варіант 11

#include <iostream>
#include <iomanip>
#include <time.h>
#include <cmath>

using namespace std;

int main()
{
    double x, y, R;
    srand((unsigned)time(NULL));
    for (int i = 0; i < 10; i++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;
        cout << "R = "; cin >> R;
        if ((x <= 0 and y <= 0 and y >= -x - R) or (x >= 0 and y >= 0 and y < sqrt(pow(R, 2) - pow(x, 2))))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }
    cout << endl << fixed;
    for (int i = 0; i < 10; i++)
    {
        x = 6. * rand() / RAND_MAX - 3;
        y = 6. * rand() / RAND_MAX - 3;
        if ((x <= 0 and y <= 0 and y >= -x - R) or (x >= 0 and y >= 0 and y < sqrt(pow(R, 2) - pow(x, 2))))
            cout << setw(8) << setprecision(4) << x << " "
                 << setw(8) << setprecision(4) << y << " " << "yes" << endl;
        else
            cout << setw(8) << setprecision(4) << x << " "
                 << setw(8) << setprecision(4) << y << " " << "no" << endl;
    }
    return 0;
}
