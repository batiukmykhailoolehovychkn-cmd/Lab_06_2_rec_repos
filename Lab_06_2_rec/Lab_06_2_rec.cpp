#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

void Print(int* a, const int size, int i)
{
    cout << setw(4) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

void Inverse(int* a, const int n, int i)
{
    // Обмін елементів місцями
    int tmp = a[i];
    a[i] = a[n - 1 - i];
    a[n - 1 - i] = tmp;

    // Умова продовження рекурсії (поки не дійшли до середини)
    if (i < n / 2 - 1)
        Inverse(a, n, i + 1);
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 10;
    int a[n];
    int Low = -10;
    int High = 10;

    cout << "Recursive Method:" << endl;

    Create(a, n, Low, High, 0);

    cout << "Original array:" << endl;
    Print(a, n, 0);

    Inverse(a, n, 0);

    cout << "Inverted array:" << endl;
    Print(a, n, 0);

    return 0;
}