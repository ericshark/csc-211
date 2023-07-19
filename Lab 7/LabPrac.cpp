#include<iostream>
using namespace std;

class Stack
{
    private:
    int top;
    int length;
    int *Stackarray;

public:

    Stack(int lngth)  {
        length=lngth;
        Stackarray=new int[lngth];
        top=-1;
    };
    
    bool Isempty(){
        return(top==-1);
       
    }

    bool Isfull() {
      return(top==length-1);
    
    }

    bool Push(int a) {
        if(Isfull())return false;
        Stackarray[top++]=a;
        return true;
    }
    

    bool Pop(int & e) {
      if(Isempty()) return false;
      e=Stackarray[top--];
      return true;
    }


};

int main() {

    Stack Stack1(7),Stack2(15);
    for(int i=1; i<=7; i++){
        Stack1.Push(i);
    }

       

    for(int i=10; i<=15; i++){
        Stack2.Push(i);
    }
        
    
    int poppedElement;
    while(Stack1.Pop(poppedElement))
        cout << "Popped from Stack1: " << poppedElement <<endl;

   
    while(Stack2.Pop(poppedElement))
        cout << "Popped from Stack2: " << poppedElement << endl;


    return 0;
}