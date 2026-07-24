#include <iostream>
#include <cmath> // For mathematical functions like sqrt(), pow(), etc.
using namespace std;
int main() {
     // Display a welcome message
    cout << "=======================================" << endl;
    cout << "       INTERACTIVE CALCULATOR          " << endl;
    cout << "=======================================" << endl;
    cout << "This calculator allows you to preform" << endl;
    cout << "various mathematical operations." << endl << endl;
    // Main program code will go here
bool exitProgram = false; // Controls whether the program should exit
int choice;
while (!exitProgram) {
    // Display the menu
    cout << "\nPlease select an operation:" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5. Square Root" << endl;
    cout << "6. Exponentiation" << endl;
    cout << "7. Exit." << endl;
    cout << "8. Remainder (Modulo)" << endl;
    cout << "9. Absolute Value" << endl;
    cout << "\nEnter your choice (1-7): ";
    // Get the user's choice
    cin >> choice;
    // Process the choice using conditional statements
    // We'll implement in the next activity

    // Variables to store the operands
    double num1, num2, result;
    // Process the user's choice using a switch statement
    switch(choice){
        case 1: //Addition
            cout << "Enter first number: ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;  
            result = num1 + num2;
            cout << "Result: " << num1 << " + " << num2 << " = " << result << endl;
            break;

        case 2: //Subtraction
            cout << "Enter first number: ";
            cin >> num1;
            cout << "Enter seconf number: ";
            cin >> num2;
            result = num1 - num2; 
            cout << "Result: " << num1 << " - " << num2 << " = " << result << endl;
            break;

        case 3: //Multiplication
            cout << "Enter first number: ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;
            cout << "Result: " << num1 << " * " << num2 << " = " << result << endl;
            break;

        case 4: //Division
            cout << "Enter numerator: ";
            cin >> num1;
            cout << "Enter denominator: ";
            cin >> num2;
            // Check for division by zero
            if (num2 == 0){
                cout << "Error cannot divide by zero. " << endl;
            } else {
                result = num1/num2;
                cout << "Result: " << num1 << " / " << num2 << " = " << result << endl;
            }
            break;    

        case 5: //Square Root
            cout << "Enter a number: ";
            cin >> num1;
            //Check if the number is negative
            if (num1 < 0) {
                cout << "Error: Cannot calculate square root of a negative number." << endl;
            } else {
                result = sqrt(num1); //Using the sqrt function from cmath
                cout << "Result: sqrt(" << num1 << ") = " << result << endl;  
            }
            break;

        case 6: //Exit
            exitProgram = true;
            cout << "Thank you for using the interactive calculator, Goodbye!" << endl;
            break;
    
    
}
// Get the user's choice
if (!(cin >> choice)) {
    // If input is not a number, clear the error state and discard the input
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input! Please enter a number." << endl;
        continue; // Skip the rest of the loop
    }
return 0;
}
}
   