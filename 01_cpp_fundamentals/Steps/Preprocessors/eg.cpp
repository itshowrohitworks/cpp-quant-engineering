// The preprocessor handles instructions beginning with #.

#include <iostream>
#define PI 3.142

int main(){
    double radius = 5.0;
    double area = PI * radius * radius;

    std::cout << "Area: " << area << "\n";
    return 0;
}