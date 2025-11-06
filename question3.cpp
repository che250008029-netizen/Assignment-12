#include <iostream>
using namespace std;

class Car {
private:
    string brand;
    float price;

public:
    
    Car(string b, float p) {
        brand = b;
        price = p;
    }

    
    void display() {
        cout << "Brand: " << brand << ", Price: " << price << endl;
    }
};

int main() {
    string brand1, brand2;
    float price1, price2;

   
    cout << "Enter brand of first car: ";
    cin >> brand1;
    cout << "Enter price of first car: ";
    cin >> price1;

   
    Car car1(brand1, price1);

    
    cout << "\nEnter brand of second car: ";
    cin >> brand2;
    cout << "Enter price of second car: ";
    cin >> price2;

   
    Car car2(brand2, price2);

    
    cout << "\n--- Car Details ---" << endl;
    cout << "Car 1: ";
    car1.display();

    cout << "Car 2: ";
    car2.display();

    return 0;
}
