#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {

    // Switch variable for 
    // operation choice
    char c;

    // Operands
    int x, y;

    cout << "Enter the two numbers: ";
    cin >> x >> y;

    cout << "Enter the Operator (+,-,*,/)\nEnter any other to "
            "exit\n";
    cin >> c;

    // switch case with operation for each operator
    switch (c) {
    case '+':
        cout << x << " + " << y << " = " << x + y << endl;
        break;

    case '-':
        cout << x << " - " << y << " = " << x - y << endl;
        break;

    case '*':
        cout << x << " * " << y << " = " << x * y << endl;
        break;
    case '/':
        cout << x << " / " << y << " = " << x / y << endl;
        break;
    default:
        printf("Exiting\n");
    }

    return 0;
}