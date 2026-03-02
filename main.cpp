//Author: Timothy Thormann
//Date: 2/7/2026
//CS210 Project 2 Airgead Banking Investment App

#include <iostream>     // Input and output stream library
#include <iomanip>      // Formatting library for output precision
#include <limits>       // Provides numeric limits for input validation
#include <stdexcept>    // Provides exception handling
#include "Investment.h" // Includes Investment class

using namespace std;

// Clears invalid input from the input buffer
void clearBadInput() {
    cin.clear();  // Reset error flags
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  // Discard bad input
}

// Reads and validates a double value from user
double getValidDouble(bool allowZero = false) {
    while (true) {
        try {
            double value;
            cin >> value;

            // Check for invalid input or invalid value
            if (cin.fail() || (!allowZero && value <= 0) || (allowZero && value < 0)) {
                throw runtime_error("Invalid input");
            }

            return value;
        }
        catch (...) {
            clearBadInput();
            cout << "Invalid input. Please try again: ";
        }
    }
}

// Reads and validates an integer value from user
int getValidInt() {
    while (true) {
        try {
            int value;
            cin >> value;

            // Ensure value is a positive whole number
            if (cin.fail() || value <= 0) {
                throw runtime_error("Invalid input");
            }

            return value;
        }
        catch (...) {
            clearBadInput();
            cout << "Invalid input. Please try again: ";
        }
    }
}

// Displays formatted Data Input screen with user values
void printDataInputScreen(double initial, double monthly, double interest, int years) {
    cout << "**********************************\n";
    cout << "********** Data Input ************\n";
    cout << fixed << setprecision(2);

    cout << "Initial Investment Amount:  $" << initial << "\n";
    cout << "Monthly Deposit:            $" << monthly << "\n";
    cout << "Annual Interest:            " << interest << "%\n";
    cout << "Number of years:            " << years << "\n";
}

// Program entry point
int main() {

    // Set console color to green text on black background
    system("color 0A");

    char repeat = 'Y';  // Controls whether user runs another scenario

    // Main program loop
    while (repeat == 'Y' || repeat == 'y') {

        // Display input header
        cout << "**********************************\n";
        cout << "********** Data Input ************\n";

        // Get user investment inputs with validation
        cout << "Initial Investment Amount: ";
        double initialInvestment = getValidDouble();

        cout << "Monthly Deposit: ";
        double monthlyDeposit = getValidDouble(true);

        cout << "Annual Interest: ";
        double annualInterest = getValidDouble();

        cout << "Number of years: ";
        int years = getValidInt();

        cout << "\n";

        // Show formatted input summary
        printDataInputScreen(initialInvestment, monthlyDeposit, annualInterest, years);

        // Pause program until user presses a key
        cout << "Press any key to continue . . .";
        clearBadInput();
        cin.get();

        // Create investment object using user inputs
        Investment inv(initialInvestment, monthlyDeposit, annualInterest, years);

        // Display both required investment reports
        inv.displayReportWithoutDeposits();
        inv.displayReportWithDeposits();

        // Ask user if they want to run another scenario
        cout << "\nRun another scenario? (Y/N): ";
        cin >> repeat;
        cout << "\n";
    }

    // End message
    cout << "Goodbye and thank you for using Airgead Banking Investment Growth App!\n";
    return 0;
}
