#include <iostream>
using namespace std;


class chair {
private:
    int location;
    char color;

public:
    chair(int e, char c);  // Constructor declaration
    void changeLocation(int x);
    void selection(char c);
};

// Constructor definition
chair::chair(int e, char c) {
    location = e;
    color = c;
}

int main(){



chair c1(5,'b');
chair c2(4,'r');


    return 0;
}