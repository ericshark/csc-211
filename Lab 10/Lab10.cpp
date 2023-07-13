#include <iostream>
using namespace std;

class Stack{
private:
    int size;
    int top;
    int *stackArray;

public:
    Stack(int size){
        top = -1;
        this->size = size;
        stackArray = new int[this->size];
    };

    Stack(const Stack& s) { // Copy constructor
        size = s.size;
        top = s.top;
        stackArray = new int[size];
        for(int i = 0; i <= top; i++) {
            stackArray[i] = s.stackArray[i];
        }
    }

    ~Stack() { // Destructor
        delete[] stackArray;
    }

    bool isFull(){
        return (top == size - 1);
    }

    bool isEmpty(){
        return (top == -1);
    }

    bool Push(int e){
        if(isFull()) return false;
        stackArray[++top] = e;
        return true;
    }

    bool Pop(int &a){
        if(isEmpty()) return false;
        a = stackArray[top--];
        return true;
    }

    void operator+=(const Stack &s){
        Stack temp = s; // Copy of S2
        int value;
        while(temp.Pop(value)) { // Extend S1 with S2's elements
            if(!this->Push(value)) { // If S1 is full, break the loop
                break;
            }
        }
    }
};

int main(){
    Stack S1(15), S2(6);

    for(int i = 4; i <= 9; i++){
        S1.Push(i);
    }

    for(int i = 10; i <= 15; i++){
        S2.Push(i);
    }

    cout << "The elements in S2 are: ";
    int popElement;
    Stack S2Copy = S2;
    while(S2Copy.Pop(popElement)){
        cout << popElement << " ";
    }
    cout << endl;

    S1 += S2;

    cout << "The elements in S1 are: ";
    while(S1.Pop(popElement)){
        cout << popElement << " ";
    }
    cout << endl;

    return 0;
}
