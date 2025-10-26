#include <iostream>
#include <iomanip>  // For formatting output
using namespace std;

int main() {
    // Variables to store input and totals
    int employeeNumber;
    double grossPay, stateTax, federalTax, ficaWithholding;
    double totalGross = 0.0, totalState = 0.0, totalFederal = 0.0, totalFICA = 0.0, totalNet = 0.0;

    // Set output formatting to two decimal places
    cout << fixed << setprecision(2);

    // Loop to collect employee info
    while (true) {
        cout << "Enter employee number (0 to quit): ";
        cin >> employeeNumber;

        // Exit condition
        if (employeeNumber == 0) {
            break;
        }

        // Validate employee number
        if (employeeNumber < 0) {
            cout << "Error: Employee number cannot be negative.\n";
            continue;
        }

        // Loop to validate and collect payroll data
        while (true) {
            cout << "Enter gross pay: ";
            cin >> grossPay;
            cout << "Enter state tax: ";
            cin >> stateTax;
            cout << "Enter federal tax: ";
            cin >> federalTax;
            cout << "Enter FICA withholdings: ";
            cin >> ficaWithholding;

            // Check for negative values
            if (grossPay < 0 || stateTax < 0 || federalTax < 0 || ficaWithholding < 0) {
                cout << "Error: Negative values are not allowed. Please reenter the data.\n";
                continue;
            }

            // Check if any withholding exceeds gross pay
            if (stateTax > grossPay || federalTax > grossPay || ficaWithholding > grossPay) {
                cout << "Error: A withholding cannot exceed gross pay. Please reenter the data.\n";
                continue;
            }

            // Check if total withholdings exceed gross pay
            if ((stateTax + federalTax + ficaWithholding) > grossPay) {
                cout << "Error: Total withholdings exceed gross pay. Please reenter the data.\n";
                continue;
            }

            // If all validations pass, break loop
            break;
        }

        // Calculate net pay
        double netPay = grossPay - (stateTax + federalTax + ficaWithholding);

        // Accumulate totals
        totalGross += grossPay;
        totalState += stateTax;
        totalFederal += federalTax;
        totalFICA += ficaWithholding;
        totalNet += netPay;
    }

    // Display final summary
    cout << "\nWeekly Payroll Report Totals:\n";
    cout << "-----------------------------\n";
    cout << "Total Gross Pay:       $" << totalGross << endl;
    cout << "Total State Tax:       $" << totalState << endl;
    cout << "Total Federal Tax:     $" << totalFederal << endl;
    cout << "Total FICA Withholding:$" << totalFICA << endl;
    cout << "Total Net Pay:         $" << totalNet << endl;

    return 0;
}
