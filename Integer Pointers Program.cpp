#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    cout << "Enter three integer values: ";
    cin >> a >> b >> c;

    int* ptrA = new int(a);
    int* ptrB = new int(b);
    int* ptrC = new int(c);

    cout << "\nValues stored in variables:" << endl;
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;

    cout << "\nValues stored in pointers:" << endl;
    cout << "*ptrA = " << *ptrA << ", *ptrB = " << *ptrB << ", *ptrC = " << *ptrC << endl;

    cout << "\nMemory addresses of pointers:" << endl;
    cout << "ptrA = " << ptrA << ", ptrB = " << ptrB << ", ptrC = " << ptrC << endl;

    delete ptrA;
    delete ptrB;
    delete ptrC;

    return 0;
}
