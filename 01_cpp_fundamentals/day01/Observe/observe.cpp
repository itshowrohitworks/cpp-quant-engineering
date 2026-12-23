// Observing Steps of a C++ Program:

# include <iostream>

int main(){

    int quantity = 100;
    double price = 250.50;

    double total = quantity * price;

    std::cout << "Quantity: " << quantity << "\n";
    std::cout << "Price: " << price << "\n";
    std::cout << "Total: " << total << "\n";
    
    return 0;

}

// Steps:

// 1. Check compiler: g++ --version

// 2. Preprocess program: g++ -std=c++20 -E observer.cpp -o observe.i

// 3. Generate Assembly: g++ -std=c++20 -S observe.cpp -o observe.s

// 4. Generate object file: g++ -std=c++20 -c observe.cpp -o observe.o

// 5. Link and Create an executable file: g++ observe.o -o observe

// 6. Execute: ./observe