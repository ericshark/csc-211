#include <iostream>
#include <iomanip>
using namespace std;

int main(){

int z=7;
    int *ptr=0;
    
    cout <<*ptr <<endl;;
    *ptr=123;
    cout <<z<<endl;

    int *x, *y;
    x= &z;
    *x=3;
    cout << z<< endl;;
    char S1[]= "Dogsssss";
    char S2[]= "Dog";
    char S3[5];
strcpy(S3,S1);
cout << S3;


    return 0;
}