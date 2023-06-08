#include <iostream>
#include <iomanip>
using namespace std;

void funct(int b[], int n)
{
    b[2] = 5;
}

int main()
{

    int arr[5] = {0, 1, 2, 3, 4};
    funct(arr, 5);
    for (int i : arr)
    {
        cout << i << " ";
    }
    cout << endl;
    double *ip;
    double pi = 3.1;
    cout << ip << endl;
    ip = &pi;
    double x;
    x = *ip;
    cout << x << endl;
    cout << endl;

    int *ptr;
    int i = 5;
    cout << i << endl;
    ptr = &i;
    *ptr = 11;
    cout << *ptr << endl;
    cout << ptr;
    cout << endl
         << endl;

    int *p, *q;
    p = new int;
    *p = 25;
    q = p;
    cout << q << endl;
    *q = 30;
    cout << *p << " " << endl<< q;
    cout << endl
         << endl;

    int a[50];
    int *aptr = a;
    aptr = &a[0];
    aptr + 5;
    cout<<aptr+5 << endl;
    cout << *(aptr+5) << endl;
    cout << a[5] << endl;

        return 0;
}