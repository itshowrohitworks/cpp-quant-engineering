# Day 1:
# 1. How C++ Works?
- Suppose we write:
```
#include <iostream>

int main() {
    std::cout << "Hello C++!" << '\n';
    return 0;
}
```
## There are four Stages:
## 1. Preprocessing:
- The preprocessor handles instructions beginning with #.

```
#include <iostream>
#define PI 3.141592653589793

int main() {
    double radius = 5.0;
    double area = PI * radius * radius;

    std::cout << area << '\n';
}
```
- #include makes declarations from the relevant header available.
- #define creates a macro that the preprocessor expands.
- Conditional preprocessing directives can include or exclude code.

### *Python Comparison:*
```
import math

radius = 5.0
area = math.pi * radius ** 2

print(area)
```
- Python's import and C++'s #include are not the same mechanism.
- Python imports modules at runtime through its import system. C++ preprocessing happens before compilation.

## 2. Compilation:
- The compiler checks your code and translates it into lower-level instructions.
```
int a = 10;
int b = 20;

int result = a + b;
```
- The compiler determines how these operations should be represented for your target processor.
- It also performs checks such as:
- Type checking.
- Syntax checking.
- Semantic analysis.
- Optimization.

## 3. Assembly:
- The assembler converts assembly instructions into object code.
- The resulting object file typically has a .o extension on Linux or .obj on Windows.
- Object files are not necessarily complete applications. They can contain unresolved references to functions defined elsewhere.

## 4. Linking:
- The linker combines object files and required libraries.
- For example, your program might use functionality implemented in another source file.
- The linker resolves references and produces the executable.

# Code to execute programs independently:
A. Check your compiler:
```
g++ --version
```

B. Preprocess your program:
```
g++ -std=c++20 -E main.cpp -o main.i
```
- This creates main.i, which contains preprocessed source code.

C. Generate assembly:
```
g++ -std=c++20 -S main.cpp -o main.s
```

D. Generate an object file:
```
g++ -std=c++20 -c main.cpp -o main.o
```

E. Link and create the executable:
```
g++ main.o -o main
```

F. Execute:
```
./main
```

# 2. How Python Executes the same program:
## In C++:
- Compile before execution.
- Produces native executable.
- Static type system.
- Compiler optimizations.

## In Python:
- Usually runs through an interpreter.
- CPython compiles to bytecode.
- Dynamic type system.
- Executes through a virtual machine.

- Python isn't simply interpreted line by line. CPython normally compiles source into bytecode, which its virtual machine executes.

## For example codes:
### Python:
```
def calculate(a,b):
    return a + b

print(calculate(5,6))
```

### C++:
```
#include <iostream>

int calculate(int a,int b){
    return a + b;
}

int main(){
    std::cout << calculate(5,6) << "\n";
    return 0;
}
```
- In Python, you don't explicitly declare that a and b are integers while in C++, you declare their types.
- This difference is fundamental to understanding memory, performance and programming language design.

# 3. Why does this matter for quantitative finance?
*Let's take an actual quant example:*
- Suppose you want to calculate returns for one million stock prices.
- The maths formula for simple return is:

$$
\boxed{R_t = \frac{P_t - P_{t-1}}{P_{t-1}}}
$$

Where,
- P<sub>t = Current price.
- P<sub>t-1 = Previous price.
- R<sub>t = Return.

## Python Implementation:
```
from unittest import result


prices = [100, 105, 103, 110, 115]

returns = []

for i in range(1,len(prices)):
    result = (prices[i] - prices[i - 1]) / prices[i - 1]
    returns.append(result)

print(returns)
```

## C++ Implementation:
```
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
```
## Engineering observation:
- this line:
```
returns.reserve(prices.size() - 1);
```
- We are telling the vector to reserve enough capacity for the expected results.
- This can reduce repeated memory allocations while appending elements.