#include <iostream>
using namespace std;

void InSort(int B[], int n);

int main()
{
    int *A;
    int n;
    cout << "enter number of elements of the array ";
    cin >> n;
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
    int arr[]={*A};

    return (0);
}

void InSort(int B[], int n)
{
    for (int i = 1; i < n; i++)
    {
        for( int j= i; j >0&&B[j]<B[j-1]; j--){
            int swap = B[j];
            B[j]=B[j-1];
            B[j-1]=swap;
        }
    }
}
