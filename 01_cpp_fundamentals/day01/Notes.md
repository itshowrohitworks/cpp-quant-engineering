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