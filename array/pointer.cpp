#include<iostream>
using namespace std;

int main()
{
    int x = 10;

    int *ptr = &x;

    cout << x << endl;       //10 value of x
    cout << &x << endl;      //0x61ff08 address of x
    cout << ptr << endl;     //0x61ff08 address stored in pointer
    cout << *ptr << endl;    //10 value at that address

    return 0;
}