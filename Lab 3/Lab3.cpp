#include <iostream>
using namespace std;

void InSort(int B[], int n);

int main()
{
    int *A;
    int n;
    cout << "enter number of elements of the array ";
    cin >> n;
    int arr[n];
    A = new int[n];
    cout << "Enter the numbers for array: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    InSort(A, n);
    cout << endl
         << " The list sorted is : ";

    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }

    return (0);
}

void InSort(int B[], int n)
{
    int j, key;
    for (int i = 1; i < n; i++)
    {
        key = B[i];
        j = i - 1;
        while (j >= 0 && B[j] > key)
        {
            B[j + 1] = B[j];
            j = j - 1;
        }
        B[j + 1] = key;
    }
}
