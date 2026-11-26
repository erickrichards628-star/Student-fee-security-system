#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance; // Protected from direct external modification

public:
    void inputStudentData() {
        cout << "Enter student name: ";
        getline(cin, studentName);

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter initial fee balance: ";
        cin >> feeBalance;
    }

    void makePayment(double amount) {
        if (amount <= 0.0) {
            cout << "Payment amount must be greater than zero.\n";
        } else if (amount > feeBalance) {
            cout << "Amount exceeds balance. Clearing remaining balance of " << feeBalance << ".\n";
            feeBalance = 0.0;
        } else {
            feeBalance -= amount;
            cout << "Payment processed successfully.\n";
        }
    }

    void displayStatus() const {
        cout << fixed << setprecision(2);
        cout << "\n--- Student Fee Account ---\n";
        cout << "Student Name     : " << studentName << "\n";
        cout << "Admission Number : " << admissionNumber << "\n";
        cout << "Fee Balance      : " << feeBalance << "\n";
        cout << "---------------------------\n";
    }
};

int main() {
    Student s;
    double paymentAmount;

    s.inputStudentData();

    cout << "Enter payment amount: ";
    cin >> paymentAmount;
    s.makePayment(paymentAmount);

    s.displayStatus();

    return 0;
}