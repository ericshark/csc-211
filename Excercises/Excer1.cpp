#include <iostream>
using namespace std;

class Stack{
private:
    int length;
    int top;
    int *stackarray;

public:
    Stack(int length){
        top=-1;
        length=length;
        stackarray=new int[length];
    };
    
    bool isFull(){
        return(top==length-1);
    }
    
    bool isEmpty(){
        return(top==-1);
    }
    
    bool Push(int e){
        if(isFull()) return false;
        stackarray[++top]=e;
        return true;
    }
    
    bool Pop(int &a){
        if(isEmpty()) return false;
        a=stackarray[top--];
        return true;
    }
    
    bool Extend(int e){
        return Push(e); 
    }
};

int main(){
    Stack S1(20), S2(20), S2_copy(20), temp(20);

    for( int i=4; i<=9; i++){
        S1.Push(i);
    }

    for( int i=10; i<=15; i++){
        S2.Push(i);
        S2_copy.Push(i); 
    }

    int S2_value;
    while(S2.Pop(S2_value)) {
        temp.Push(S2_value);
    }

   
    int temp_value;
    while(!S1.isFull() && temp.Pop(temp_value)){
        S1.Extend(temp_value);
    }

    int popElement;
    cout << "Popped from Stack1: ";
    while(S1.Pop(popElement))
        cout << popElement <<" ";
    cout << endl;

    int popElement2;
    cout << "Popped from Stack2: ";
    while(S2_copy.Pop(popElement2))
        cout << popElement2 <<" ";
    cout << endl;

    return 0;
}
