#include <iostream>
#include <iomanip>
using namespace std;

template <class T>
class Queue{
    private :
    T * Queu_array;
    int Maxsize;
    int rear; 
    int front;

    public:
     Queue(int size){
        Maxsize=size;
        front=0;
        rear=0;
        Queu_array= new T[Maxsize];
            }

    bool IsFull() {
        return (rear == Maxsize - 1);
    }

    bool IsEmpty() {
        return (rear == front);
    }

    bool enqueue(T a) {
        if (IsFull())
            return false;
        else {
            Queu_array[rear++] = a;
            return true;
        }
    }

    bool dequeue(T &a) {
        if (IsEmpty()) 
            return false;
        else {
            a = Queu_array[front++];
            return true;
        }
    }
        
};

int main (){

    Queue<int> Q1(100);
    Queue<int> Q3(100);
    int e;
    int a;
    int c;
    for(int i = 1; i <=20;i++)
        Q1.enqueue(i);

    for(int i = 1; i <=40;i++)
        Q3.enqueue(i);

    cout << " Elements of Q1: ";
        while(!Q1.IsEmpty()){
            Q1.dequeue(e);
            cout <<e << " ";
        }
    cout <<endl << " Elements of Q3: ";
        while(!Q3.IsEmpty()){
            Q3.dequeue(a);
            cout << a << " ";
        }

         for(int j =41;j <=120;j++){
        Q3.enqueue(j);
         }

         cout <<endl << " Elements of 2 Q3:  ";
        while(!Q3.IsEmpty()){
            Q3.dequeue(c);
            cout << c << " ";
        }

 
    return 0;
}


