// Lab_06_1_rec.cpp 

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <Windows.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(const int* a, const int size, int i);
int Count(const int* a, const int size, int i);
int Sum(const int* a, const int size, int i);
void Zero(int* a, const int size, int i);

bool Criterion(int value) {
    return (value > 0 || value % 2 != 0);
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand((unsigned)time(NULL));
    const int n = 27;
    int c[n];
    int Low = -35;
    int High = 25;
    Create(c, n, Low, High, 0);
    cout << "Початковий масив:" << endl;
    Print(c, n, 0);
    cout << endl;
    int count = Count(c, n, 0);
    int sum = Sum(c, n, 0);
    cout << "Кількість (додатніх або непарних): " << count << endl;
    cout << "Сума (додатніх або непарних):      " << sum << endl;
    cout << endl;
    Zero(c, n, 0);
    cout << "Модифікований масив:" << endl;
    Print(c, n, 0);
    cout << endl;

    return 0;
}
void Create(int* a, const int size, const int Low, const int High, int i) {
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}
void Print(const int* a, const int size, int i) {
    cout << setw(4) << a[i] << " ";
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}
int Count(const int* a, const int size, int i) {
    if (i == size) return 0;
    int k = Criterion(a[i]) ? 1 : 0;
    return k + Count(a, size, i + 1);
}
int Sum(const int* a, const int size, int i) {
    if (i == size) return 0;
    int s = Criterion(a[i]) ? a[i] : 0;
    return s + Sum(a, size, i + 1);
}
void Zero(int* a, const int size, int i) {
    if (Criterion(a[i]))
        a[i] = 0;
    if (i < size - 1)
        Zero(a, size, i + 1);
}