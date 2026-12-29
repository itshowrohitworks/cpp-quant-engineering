#include <cstddef>
#include <iostream>
#include <vector>

int main(){
    std::vector<double> prices = {100, 105, 103, 110, 115};
    
    std::vector<double> returns;
    returns.reserve(prices.size() - 1);

    for(std::size_t i = 1; i < prices.size();++i){
        double result = 
        (prices[i] - prices[i - 1]) / prices[i - 1];
        returns.push_back(result);
    }
    std::cout << "[";
    for(double value : returns){
        std::cout << value << " ";
    }
    std::cout << "]";
    return 0;
}