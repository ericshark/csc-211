#include <iostream>

using namespace std;

int main()
{

    int arr[5] = {
        5,
        2,
        9,
        7,
        3,
    };
    int size = sizeof(arr) / sizeof(arr[0]);

    for (int i = 1; i < size; i++)
    {
        for( int j= i; j >0&&arr[j]<arr[j-1]; j--){
            int swap = arr[j];
            arr[j]=arr[j-1];
            arr[j-1]=swap;
        }
    }

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}