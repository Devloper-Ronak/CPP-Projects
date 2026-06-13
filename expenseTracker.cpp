#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

class Expense {
public:
    string category;
    double amount;
};

vector<Expense> expenses;

void addExpense() {

    Expense e;

    cout << "\nEnter Category (Food/Travel/Shopping/Others): ";
    cin >> e.category;

    transform(e.category.begin(),
              e.category.end(),
              e.category.begin(),
              ::tolower);

    cout << "Enter Amount: ";

    while (!(cin >> e.amount) || e.amount < 0) {
        cout << "Invalid amount! Enter again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    expenses.push_back(e);

    cout << "\nExpense Added Successfully!\n";
}

void viewExpenses() {

    double total = 0;

    if (expenses.empty()) {
        cout << "\nNo Expenses Found!\n";
        return;
    }

    cout << "\n===== ALL EXPENSES =====\n";

    for (size_t i = 0; i < expenses.size(); i++) {

        cout << "Category: "
             << expenses[i].category
             << "\tAmount: Rs."
             << fixed << setprecision(2)
             << expenses[i].amount
             << endl;

        total += expenses[i].amount;
    }

    cout << "\nTotal Expenses = Rs."
         << fixed << setprecision(2)
         << total << endl;
}

void categoryReport() {

    double food = 0;
    double travel = 0;
    double shopping = 0;
    double others = 0;

    for (size_t i = 0; i < expenses.size(); i++) {

        if (expenses[i].category == "food")
            food += expenses[i].amount;

        else if (expenses[i].category == "travel")
            travel += expenses[i].amount;

        else if (expenses[i].category == "shopping")
            shopping += expenses[i].amount;

        else
            others += expenses[i].amount;
    }

    cout << "\n===== CATEGORY REPORT =====\n";

    cout << "Food     : Rs." << food << endl;
    cout << "Travel   : Rs." << travel << endl;
    cout << "Shopping : Rs." << shopping << endl;
    cout << "Others   : Rs." << others << endl;

    cout << "\nTotal = Rs."
         << food + travel + shopping + others
         << endl;
}

int main() {

    int choice;

    do {

        cout << "\n\n===== EXPENSE TRACKER =====";
        cout << "\n1. Add Expense";
        cout << "\n2. View Expenses";
        cout << "\n3. Category Report";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";

        while (!(cin >> choice)) {
            cout << "Invalid choice! Enter again: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }

        switch (choice) {

        case 1:
            addExpense();
            break;

        case 2:
            viewExpenses();
            break;

        case 3:
            categoryReport();
            break;

        case 4:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
} 