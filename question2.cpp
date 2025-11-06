#include <iostream>
using namespace std;

class Complex {
private:
     float real;
     float imag;
     
public:
     Complex(){
       real = 0;
       imag = 0;
       }
       
       Complex(float r){
       real = r;
       imag = 0;
       }
       
       Complex(float r , float i){
       real = r;
       imag = i;
       
       }
       
       void display(){
       cout<< real << " + " << imag <<"i"<<endl;
       }
       };
       
       int main(){
       
       Complex c1;
       cout<< "Default Construct : ";
       c1.display();
       
       float r;
       cout<<"\nEnter the real part"<<endl;
       cin>>r;
       
      
       Complex c2(r);
       cout<< "Constructor with one argument : ";
       c2.display();
       
        float t,i;
        cout <<"\n enter real , imaginary part"<<endl;
        cin>>t>>i;
       Complex c3(t,i);
       cout<<"Constructor with two arguments: ";
       c3.display();
       
       
       return 0 ;
       
       }
       
