#include <iostream>
using namespace std;
int main() {
float side;

cout<<"Input Side Measurement:";
cin>>side;

float perim = 4*side;
float area = side*side;
cout<< "Area is " << area<< "\n"<<"Perimeter is "<< perim;

    return 0;
}
