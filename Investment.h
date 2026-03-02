//Author: Timothy Thormann
//Date: 2/7/2026
//CS210 Project 2 Airgead Banking Investment App

#ifndef AIRGEAD_INVESTMENT_H_
#define AIRGEAD_INVESTMENT_H_

// The Investment class models an investment account and
// calculates compound interest growth over time.
class Investment {
public:

    // Constructor initializes all investment data
    Investment(double t_initialInvestment,
        double t_monthlyDeposit,
        double t_annualInterestRatePercent,
        int t_years);

    // Displays report WITHOUT additional monthly deposits
    void displayReportWithoutDeposits() const;

    // Displays report WITH additional monthly deposits
    void displayReportWithDeposits() const;

private:
    // Initial amount invested by the user
    double m_initialInvestment;

    // Monthly contribution made by the user
    double m_monthlyDeposit;

    // Annual interest rate (stored as decimal, not percent)
    double m_annualInterestRate;

    // Number of years investment grows
    int m_years;
};

#endif
