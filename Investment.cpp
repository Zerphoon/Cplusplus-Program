//Author: Timothy Thormann
//Date: 2/7/2026
//CS210 Project 2 Airgead Banking Investment App

#include <iostream>   // Provides input and output stream functionality
#include <iomanip>    // Provides formatting tools like setw and setprecision
#include <sstream>    // Provides string stream for formatting currency output
#include "Investment.h"  // Includes class definition

using namespace std;

// Constructor initializes all member variables using initialization list
Investment::Investment(double t_initialInvestment,
    double t_monthlyDeposit,
    double t_annualInterestRatePercent,
    int t_years)
    : m_initialInvestment(t_initialInvestment),
    m_monthlyDeposit(t_monthlyDeposit),
    m_annualInterestRate(t_annualInterestRatePercent / 100.0),  // Convert percent to decimal
    m_years(t_years) {
}

// Displays report showing growth WITHOUT monthly deposits
void Investment::displayReportWithoutDeposits() const {

    // Print report title and header
    cout << "\nBalance and Interest Without Additional Monthly Deposits\n";
    cout << "=====================================================================\n";
    cout << left << setw(8) << "Year"
        << setw(22) << "Year End Balance"
        << setw(26) << "Year End Earned Interest" << endl;
    cout << "---------------------------------------------------------------------\n";

    // Starting balance is the initial investment amount
    double balance = m_initialInvestment;

    // Loop through each year of investment
    for (int year = 1; year <= m_years; ++year) {

        // Reset yearly interest for each new year
        double yearlyInterest = 0.0;

        // Compound interest monthly (12 months per year)
        for (int month = 0; month < 12; ++month) {

            // Calculate monthly interest based on current balance
            double interest = balance * (m_annualInterestRate / 12.0);

            // Accumulate yearly interest
            yearlyInterest += interest;

            // Add interest to balance
            balance += interest;
        }

        // Use string streams to properly format currency output
        ostringstream balStream, intStream;
        balStream << fixed << setprecision(2) << balance;
        intStream << fixed << setprecision(2) << yearlyInterest;

        // Add dollar sign to formatted numbers
        string balStr = "$" + balStream.str();
        string intStr = "$" + intStream.str();

        // Print aligned report row
        cout << left << setw(8) << year
            << right << setw(22) << balStr
            << right << setw(26) << intStr
            << endl;
    }
}

// Displays report showing growth WITH monthly deposits
void Investment::displayReportWithDeposits() const {

    // Print report title and header
    cout << "\nBalance and Interest With Additional Monthly Deposits\n";
    cout << "=====================================================================\n";
    cout << left << setw(8) << "Year"
        << setw(22) << "Year End Balance"
        << setw(26) << "Year End Earned Interest" << endl;
    cout << "---------------------------------------------------------------------\n";

    // Starting balance is the initial investment amount
    double balance = m_initialInvestment;

    // Loop through each year of investment
    for (int year = 1; year <= m_years; ++year) {

        // Reset yearly interest for each new year
        double yearlyInterest = 0.0;

        // Compound interest monthly (12 months per year)
        for (int month = 0; month < 12; ++month) {

            // Add the user's monthly deposit before calculating interest
            balance += m_monthlyDeposit;

            // Calculate monthly interest based on updated balance
            double interest = balance * (m_annualInterestRate / 12.0);

            // Accumulate yearly interest
            yearlyInterest += interest;

            // Add interest to balance
            balance += interest;
        }

        // Format balance and interest as currency
        ostringstream balStream, intStream;
        balStream << fixed << setprecision(2) << balance;
        intStream << fixed << setprecision(2) << yearlyInterest;

        string balStr = "$" + balStream.str();
        string intStr = "$" + intStream.str();

        // Print aligned report row
        cout << left << setw(8) << year
            << right << setw(22) << balStr
            << right << setw(26) << intStr
            << endl;
    }
}
