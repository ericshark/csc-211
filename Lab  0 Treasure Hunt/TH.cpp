#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

int main (){ 
    int x=0,y=0;
   char dir;
   bool treasure=false;
    srand(time(0));
   int x2 = (rand()%60)-30;
   int  y2= (rand()%60)-30;
   float distance;

    while(treasure==false){
        cout << "Please enter direction (n,s,e,w), or x to exit: ";
        cin >>dir;
        if(dir=='n'){
            y+=1;
        }
        else if(dir=='s'){
            y-=1;
        }
        else if(dir=='e'){
            x+=1;
        }
        else if(dir=='w'){
            x-=1;}
            else 
            break;

            cout << "Your current coordinates are " << x << " and " << y << endl;
             float distance = sqrt((x-x2)^2+(y-y2)^2);
        if(x==x2&&y==y2){
            treasure=true;
            break;
        }
        if(distance<=4){
            cout <<"You are getting closer to the treasure" << endl;
        }
        else if(distance<=8&&distance>4){
            cout <<"You are far from the treasure" << endl;
        }
        else{
            cout << "You are too far from the treasure" << endl;
        }
        cout << endl;
 }

 if(treasure==true){
    cout << "Congratulations, you have reached the treasure at" << x << " and " << y << endl;
 }
 else{
    cout << "You have failed";
 }
return 0;
}