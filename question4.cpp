#include <iostream>
using namespace std;

class Box {
private:
    float length;
    float breadth;
    float height;

public:
    
    Box() {
        length = breadth = height = 1;
    }

   
    Box(float l) {
        length = breadth = height = l;
    }

   
    Box(float l, float b, float h) {
        length = l;
        breadth = b;
        height = h;
    }

    
    void displayVolume() {
        float volume = length * breadth * height;
        cout << "Volume = " << volume << endl;
    }
};

int main() {
    float l, b, h;

    
    Box box1;
    cout << "Box 1 (all sides = 1): ";
    box1.displayVolume();

    
    cout << "\nEnter length for Box 2 (all sides same): ";
    cin >> l;
    Box box2(l);
    cout << "Box 2: ";
    box2.displayVolume();

    
    cout << "\nEnter length, breadth, and height for Box 3: ";
    cin >> l >> b >> h;
    Box box3(l, b, h);
    cout << "Box 3: ";
    box3.displayVolume();

    return 0;
}
