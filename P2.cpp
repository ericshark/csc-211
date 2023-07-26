#include <iostream>
#include <ctime>
using namespace std;

void monkeysort(int arr[],int size){
     srand(time(0));
 bool flag=false;
    while(flag == false){
        for(int i = 0; i < size; i++){
            swap(arr[i], arr[rand() % size]);
        }

        flag = true;
        for(int i = 0; i < size - 1; i++){
            if(arr[i] > arr[i + 1]){
                flag = false;
                break;
            }
        }
    }
}
     



int main(){
    int arr[10]= {9,7,6,3,4,4,5,6,8,5};

     for(int i =0;i<10;i++){
        cout << arr[i]<<" ";
    }
 srand(time(0));
cout << endl;
    monkeysort(arr,10);

    for(int i =0;i<10;i++){
        cout << arr[i]<<" ";
    }
    cout << endl;
 
}