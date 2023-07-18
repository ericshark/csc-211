#include <iostream>
#include <stdlib.h>

using namespace std;

class Queue {
private:
    int *arr_queue;
    int max_size;
    int rear;
    int front;

public:
    Queue(int size) {
        rear = -1;
        front = 0;
        max_size = size;
        arr_queue = new int[max_size];
    }
    Queue(const Queue& s){
        max_size=s.max_size;
        front =s.front;
        rear=s.rear;
        arr_queue=new int[max_size];
        for(int i = 0; i <= max_size; i++) {
            arr_queue[i] = s.arr_queue[i];
        }
    }

    bool IsFull() {
        return (rear == max_size - 1);
    }

    bool IsEmpty() {
        return (rear < front);
    }

    bool enqueue(int a) {
        if (IsFull())
            return false;
        else {
            arr_queue[++rear] = a;
            return true;
        }
    }

    bool dequeue(int &a) {
        if (IsEmpty()) 
            return false;
        else {
            a = arr_queue[front++];
            return true;
        }
    }

    bool Merge(Queue &S){
        if (S.IsEmpty())
            return false;
        else{
            while(!S.IsEmpty()) {
                int value;
                S.dequeue(value);
                if(!enqueue(value)) {
                    return false;
                }
            }
            return true;
        }
    }
};

int main() {
    Queue Q1(100), Q2(100);

    for (int i = 10; i <= 20; i++) {
        Q1.enqueue(i);
    }

    for (int i = 30; i <= 40; i++) {
        Q2.enqueue(i);
    }

    Q1.Merge(Q2);

    cout << "Dequeued elements after merging Q1 and Q2: ";
    while (!Q1.IsEmpty()) {
        int value;
        Q1.dequeue(value);
        cout << value << " ";
    }
    cout << endl;

    return 0;
}
