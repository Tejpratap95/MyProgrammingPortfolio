#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    char operation;
    double result;
    cout << "Enter first integers: ";
    cin >> num1;
    cout << "Select operation (+, -, *, /): ";
    cin >> operation;
    cout << "Enter second integers: ";
    cin >> num2; 
    int choice = 0;
    // 'int choice = 0;' was redundant here. 
    // We use the 'operation' variable explicitly to drive the logic.
    
    bool validOperation = true; // A flag to track if the math was successful

    if (operation == '+') {
        result = num1 + num2;
    } 
    else if (operation == '-') {
        result = num1 - num2;
    } 
    else if (operation == '*') {
        result = num1 * num2;
    } 
    else if (operation == '/') {
        if (num2 != 0) {
            // CRITICAL FIX: We must cast one integer to double.
            // Otherwise, 5 / 2 becomes 2, not 2.5.
            result = (double)num1 / num2;
        } else {
            cout << "Error: Division by zero is not allowed." << endl;
            validOperation = false; 
        }
    } 
    else {
        cout << "Error: Invalid operator entered." << endl;
        validOperation = false;
    }

    // Only print the result if the operation was valid
    if (validOperation) {
        cout << "Result: " << result << endl;
    }

    return 0;
}
    


