#include <iostream>
#include <cstring>
using namespace std;

class Mystring{
    private:
     char *content;
    int length;
    public:
    Mystring();
    Mystring(const char*);
    ~Mystring();
    Mystring(const Mystring & );
    void print();
    Mystring& operator=(const Mystring &x);
    Mystring operator + (const Mystring&);
};

Mystring :: Mystring(){
    content = nullptr;
    length=0;
}

Mystring :: Mystring(const char* input){
    length = strlen(input);
    content = new char[length+1];
    strcpy(content, input);
}

Mystring :: Mystring(const Mystring& x){
    length=x.length;
    content= new char[length+1];
    for(int i = 0;i<=length; i++){
        content[i]=x.content[i];
    }
}

Mystring& Mystring :: operator=(const Mystring &x){
    if(this != &x) {
        delete[] content;
        length=x.length;
        content=new char[length+1];
        for(int i=0;i<=length;i++){
            content[i]=x.content[i];
        }
    }
    return *this;
}

Mystring Mystring :: operator+(const Mystring &x){
    Mystring result;
    result.length = this->length + x.length;
    result.content = new char[result.length + 1];
    strcpy(result.content, this->content);
    strcat(result.content, x.content);
    return result;
}

Mystring :: ~Mystring(){
    delete[] content;
}

int main(){
 Mystring word1 = "Hello";
 Mystring word2 = "World";
 word1=word2;
 return 0;
}
