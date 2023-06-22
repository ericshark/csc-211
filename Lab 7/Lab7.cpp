#include<iostream>

class Stack
{
public:
    Stack(int lngth) : length(lngth) { Stackarray = new int[lngth]; }
    
    bool Isempty() { return (top == -1); }

    bool Isfull() { return (top == length - 1); }

    bool Push(int a) {
        if(Isfull()) return false;
        Stackarray[++top] = a;
        return true;
    }

    bool Pop(int & e) {
        if(Isempty()) return false;
        e = Stackarray[top--];
        return true;
    }

private:
    int top = -1;
    int length;
    int *Stackarray;
};

int main() {
    // Create Stack objects
    Stack Stack1(7), Stack2(5);

    // Push elements into Stack1
    for(int i=1; i<=7; i++)
        Stack1.Push(i);

    // Push elements into Stack2
    for(int i=10; i<=15; i++)
        
            Stack2.Push(i);

    int poppedElement;
    // Pop elements from Stack1
    while(Stack1.Pop(poppedElement))
        std::cout << "Popped from Stack1: " << poppedElement << std::endl;

    // Pop elements from Stack2
    while(Stack2.Pop(poppedElement))
        std::cout << "Popped from Stack2: " << poppedElement << std::endl;

    return 0;
}