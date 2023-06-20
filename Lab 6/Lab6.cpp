#include <iostream> 
using namespace std;

class Temperature{
private:
    double kelvin;

    public:

    Temperature(){
        
    }
void setTempKelvin(double k){
    kelvin=k;
}
void setTempFaren(double f){
    double cel=(5.0/9)*(f-32.0);
    kelvin=cel+273.15;
}
void setTempCelcius(double c){
    kelvin=c+273.15;
}
double getKelvin(){
    return kelvin;
}
double getCelsius(){
    double cel  = kelvin -273.15;
    return cel;
}
double getFaren(){
    double Faren= (kelvin - 273.15) * 9/5 + 32;
    return Faren;
}

};


int main(){

double k;
Temperature obj;

cout << " Enter the Kelvin : "<< endl;
cin >> k;
obj.setTempKelvin(k);

double kelvValue =obj.getKelvin();
double FarenValue =obj.getFaren();
double CelValue =obj.getCelsius();

cout << " Here is Kelvin in Kelvin " << kelvValue << endl;
cout << " Here is Kelvin in Farenheit " << FarenValue << endl;
cout << " Here is Kelvin in Celsius " << CelValue << endl;


    return 0;
}