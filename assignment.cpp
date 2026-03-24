#include <bits/stdc++.h>

using namespace std;

#define MAX_ITER 15 // Limiting iterations to 10-15

// Function definition
double func(double x) {
    return 5 * exp(-x) - 2;
}

// False Position Method implementation
void falsePosition(double a, double b) {
    if (func(a) * func(b) >= 0) {
        cout << "You have not assumed right a and b\n";
        return;
    }

    double c = a, prev_c;
    int iter = 0;
    
    for (int i = 0; i < MAX_ITER; i++) {
        prev_c = c;
        c = (a * func(b) - b * func(a)) / (func(b) - func(a)); // False Position formula
        
        cout << "Iteration " << iter++ << ": a = " << a << " b = " << b << " c = " << c << endl;
        
        if (func(c) == 0 || (c == prev_c)) // Stop if root is found or no change in c
            break;

        else if (func(c) * func(a) < 0)
            b = c;
        else
            a = c;
    }

    cout << "The value of root is : " << c << endl;
}

// Driver program to test above function
int main() {
    // Initial values assumed
    double a = 0, b = 2;
    falsePosition(a, b);
    return 0;
}


