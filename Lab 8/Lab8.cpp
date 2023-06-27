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

    bool IsFull() {
        return (rear == max_size - 1);
    }

    bool IsEmpty() {
        return (rear == -1);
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
            if (front > rear) {  // Reset front and rear when queue becomes empty
                front = 0;
                rear = -1;
            }
            return true;
        }
    }

    void display() {
        cout << "\n## Queue Size : " << (rear - front + 1);
        for (int i = front; i <= rear; i++)
            cout << "\n## Position : " << i << " , Value  : " << arr_queue[i];
    }
};

int main() {
    Queue Q1(100), Q2(100);

    for (int i = 100; i <= 130; i++) {
        Q1.enqueue(i);
    }

    cout << "Dequeued elements from Q1: ";
    while (!Q1.IsEmpty()) {
        int value;
        Q1.dequeue(value);
        cout << value << " ";
    }
    cout << endl;

    for (int i = 1000; i <= 1090; i++) {
        Q2.enqueue(i);
    }

    cout << "Dequeued elements from Q2: ";
    while (!Q2.IsEmpty()) {
        int value;
        Q2.dequeue(value);
        cout << value << " ";
    }
    cout << endl;

    return 0;
}
