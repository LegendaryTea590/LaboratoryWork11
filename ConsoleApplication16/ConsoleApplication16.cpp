#include <iostream>
using namespace std;

int main() {
    int a;
    int b;

    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;

    int* pA = &a;
    int* pB = &b;

    int temp = *pA;
    *pA = *pB;
    *pB = temp;

    cout << "After swap:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;


}