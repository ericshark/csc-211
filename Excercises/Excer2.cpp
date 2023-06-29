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
        this->length=length;
        stackarray=new int[this->length];
    };
    
    bool isFull(){
        return(top==this->length-1);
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
};

int main() {
    const int stackCount = 6;
    Stack stacks[stackCount] = {Stack(20), Stack(20), Stack(20), Stack(20), Stack(20), Stack(20)};


    for (int i = 0; i < stackCount; i++) {
        for (int j = 1; j <= 10; j++) {
            stacks[i].Push(j + i * 10);
        }
    }

 
    for (int i = 0; i < stackCount; i++) {
        int topElement;
        if (stacks[i].Pop(topElement)) {
            cout << "The top element of stack " << (i + 1) << " is " << topElement << endl;
        } else {
            cout << "Stack " << (i + 1) << " is empty." << endl;
        }
    }

    return 0;
}
