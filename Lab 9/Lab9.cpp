#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

class Dice{
      private:
    int Num;

  public:


Dice(int n){
     if(n < 1 || n > 6) {
        srand(time(0));
        Num = rand()%6 + 1; 
    }
    else
        Num = n;

}    
void Roll()
{

    Num = rand()%6 + 1;
    cout << "The die number is " << Num;
}
void Display (){ 
    switch (Num)
    {
    case 1:
    cout <<" 0 ";
        break;
        case 2:
        cout <<" 0 0 ";
        break;
        case 3:
        cout <<" 0 0 0 ";
        break;
        case 4:
        cout <<" 0 0 0 0 ";
        break;
        case 5:
        cout <<" 0 0 0 0 0";
        break;
        case 6:
        cout <<" 0 0 0 0 0 0 ";
        break;
    
    default:
        break;
    }


}
};

int main () {  
    
    Dice D(4);
for(int i=1;i<=6;i++){
    D.Roll(); 
    cout<< endl;
    D.Display();
    cout << endl;
}

return (0);         
   }                                                                                                                                                                                               

