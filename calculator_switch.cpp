#include <iostream>
#include <string>
#include <sstream>

using namespace std;


int main() {
    string input;
    double no1, no2, result;
    char ops;

    cout <<"----------Simple C++ Calculator----------" << endl;
    cout <<"Operations include (+, -, *, /)" << endl;
    cout <<"to exit enter 'q'" << endl;
    
    while(true){
    cout << "Enter your operation: ";
    getline(cin, input);
    if(input == "q" || input == "Q") {
        break;
    }

    stringstream ss(input);
    
    if (ss >> no1 >> ops >> no2) {
        bool resultValid = true;
      

        switch(ops) {
            case '+': result = no1 + no2; break;
            case '-': result = no1 - no2; break;    
            case '*': result = no1 * no2; break;
            case '/': 
                if (no2 != 0) {
                    result = no1 / no2; 
                } else {
                    cout << "Error: Division by zero!" << endl;
                    resultValid = false;
                }
                break;

            default: 
                cout << "Invalid operation!" << endl; 
                resultValid = false;
                break;

        }
         if(resultValid) {
         cout << "Result: " << no1 << " " << ops << " " << no2 << " = " << result << endl;
        }
    } else {
        cout << "Invalid input format!" << endl;
        continue;
    }
   
              
    }

     cout << "------------------Thank You----------------------" << endl;
        return 0;
    
}