#include <iostream>
using namespace std;

void cubeByReference(int& nPtr);

int main(void)
{
    int number = 5;
    cout << "The original value of number is " << number << endl;

    cubeByReference(number);

    cout << "\nThe new value of number is " << number << endl;
    system("pause");
    return 0;
}

void cubeByReference(int& nPtr)
{
    nPtr = nPtr * nPtr * nPtr;
}

