#include <iostream>
#include <print>
#include <vector>
#include <numeric>
using namespace std;

int main() {
    vector<double> numbers {
        10,20,30,40,50
    };

    double total = accumulate(numbers.begin(),numbers.end(),0.0);

    double mean = total / numbers.size();

    print("Mean of Numbers: {}",mean);


    return 0;
}