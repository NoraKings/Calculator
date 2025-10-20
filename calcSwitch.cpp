#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    
    cout << "CALCULATOR TEST" << endl;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> b;
    
    cout << "RESULT: " << a << " " << op << " " << b << " = ";
    
    switch(op) {
        case '+': cout << a + b << endl; break;
        case '-': cout << a - b << endl; break;
        case '*': cout << a * b << endl; break;
        case '/': 
            if (b != 0) cout << a / b << endl;
            else cout << "UNDEFINED (division by zero)" << endl;
            break;
        default: cout << "INVALID OPERATOR" << endl;
    }
    
    // Keep window open
    cout << "\nProgram finished. Press Enter to exit...";
    cin.ignore();
    cin.get();
    
    return 0;
}