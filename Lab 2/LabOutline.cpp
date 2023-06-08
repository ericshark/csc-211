#include <iostream>
#include <iomanip>
using namespace std;

void Inter(char X1[ ], char X2[ ], char X3[ ]); //print the dublicates once 
void Union(char X1[ ], char X2[ ], char X3[ ]); //both string together without dublicates



int main(){

  char S1[100]= {'a','f','u','c','s','g','j','\0'};
  char S2 [100]={'a','f','z','s','y','w','j','\0'};
  char S3[200];
  
  Inter(S1,S2,S3);
for(int i = 0; S3[i]!='\0';i++){
    cout << S3[i]<< " ";
}
cout <<endl;

Union(S1,S2,S3);
for(int i = 0; S3[i]!='\0';i++){
    cout << S3[i]<< " ";
}
cout <<endl;

    return 0;
}
void Inter (char X1[ ], char X2[ ], char X3[ ]){
    int z=0;
    for(int i=0;X1[i]!='\0'; i++){
        for(int j = 0;X1[j]!='\0';j++){
            if(X1[i]==X2[j]){
                X3[z]=X1[i];
                z+=1;
            }
        }
    }
}
    void Union(char X1[ ], char X2[ ], char X3[ ]){
        int z;
       bool flag= true;
            for(int j = 0;X1[j]!='\0';j++){
                X3[z]=X1[j];
                z+=1;
            }
            int b;
         for(int i=0;X2[i]!='\0'; i++){
        for(int j = 0;X2[j]!='\0';j++){
            if(X2[i]==X1[j]){
                flag = false;
                b=j;
            }
        }
        if(flag==true){
              X3[z]=X2[i];
                z++;
        }
                flag=true;
    }
}
            
        
           
        
    
            


        

        
    

    



