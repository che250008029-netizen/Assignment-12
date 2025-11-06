#include <iostream>
using namespace std;

class Rectangle{
private:
     float length;
     float breadth;
     
public:
     Rectangle(){
        length = 1;
        breadth = 1;
        }
        
     Rectangle(float l, float b){
       length = l;
       breadth = b;
       }
       
       void displayArea() {
        float area = length*breadth;
        
        cout << " The area is " << area ;
        
        }
        
        };
        
int main(){

     Rectangle r1;
     cout<< "Using Default Constructor : "<< endl;
     r1.displayArea();
     
     
     float l,b;
     cout<<" \nEnter length and breadth for rectangle : "<<endl;
     cin>>l>>b;
     
     Rectangle r2(l,b);
     cout<<"\nUsing Parameterized Constructors : " << endl;
     r2.displayArea();
     
     return 0 ;
     
     }

