// The compiler determines how these operations should be represented for your target processor.
#include <iostream>
#include <print>
using namespace std;

int main() {
    int a = 10;
    int b = 20;
    double result = a + b;

    print("Result: {}",result);
    return 0;
}