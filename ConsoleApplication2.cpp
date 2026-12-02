#include <iostream>
#include <string>
#include "windows.h"
using namespace std;
int main()
{
	// Зміна з консолі Git
    double n, p, m, s, T;
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    printf("input n: ");
    scanf_s("%lf", &n);
    printf("input p: ");
    scanf_s("%lf", &p);
    printf("input m: ");
    scanf_s("%lf", &m);
    printf("input s: ");
    scanf_s("%lf", &s);
    T = p + (n - p * m) / s;
    printf("T = %lf\n", T);
}// Lab 9: changes
// Lab 10: change from clone1
// Lab 10: change in lab10-branch from clone2
