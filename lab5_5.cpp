#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

double f(double x)
{
    return sin(x) - cos(x);
}

double dichotomy(double a, double b, double eps, int& depth, int level = 1)
{
    double fa = f(a);
    double fb = f(b);
    double m = (a + b) / 2;
    double fm = f(m);

    if (fabs(b - a) < eps)
    {
        depth = max(depth, level);
        return m;
    }

    depth = max(depth, level);

    if (fa * fm < 0)
        return dichotomy(a, m, eps, depth, level + 1);
    else
        return dichotomy(m, b, eps, depth, level + 1);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double a, b, eps;
    cout << "Введіть a, b, eps: ";
    cin >> a >> b >> eps;

    int depth = 0;
    double root = dichotomy(a, b, eps, depth);

    cout << "Корінь рівняння: x = " << root << endl;
    cout << "Перевірка: f(x) = " << f(root) << endl;
    cout << "Глибина рекурсії: " << depth << endl;

    return 0;
}
