#include <iostream>
#include <string>

using namespace std;


int main() {
    double no1, no2, result;
    char ops;

    cout <<"----------Simple C++ Calculator----------" << endl;

    cout <<"\nEnter first no: ";
    cin >> no1;
    cout <<"\nEnter operation (+, -, *, /): ";
    cin >> ops;
    cout<<"\nEnter second no: ";
    cin >> no2;

    cout << "Result: " << no1 << " " << ops << " " << no2 << " = " << result << endl;
    
    switch(ops) {
        case '+': result = no1 + no2; break;
        case '-': result = no1 - no2; break;    
        case '*': result = no1 * no2; break;
        case '/': 
            if (no2 != 0) {
                result = no1 / no2; 
            } else {
                cout << "Error: Division by zero!" << endl;
                return 1;
            }
            break;

        default: 
            cout << "Invalid operation!" << endl; 
            return 1;
            
        }

        cin.ignore();
        cin.get();
        cout << "------------------Thank You----------------------" << endl;
        return 0;
    
}