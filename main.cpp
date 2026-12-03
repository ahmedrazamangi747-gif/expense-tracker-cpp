#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Arrays to store records
double incomes[100];
double expenses[100];
string incomeSources[100];
string expenseCategories[100];

int incomeCount = 0;
int expenseCount = 0;

double monthlyBudget = 0;

// Function declarations
void addIncome();
void addExpense();
void viewRecords();
void calculateBalance();
void setBudget();
void generateReport();
double getAmount();

int main()
{
    int choice;

    do
    {
        cout << "\n================================\n";
        cout << "       EXPENSE TRACKER\n";
        cout << "================================\n";

        cout << "1. Add Income\n";
        cout << "2. Add Expense\n";
        cout << "3. View Records\n";
        cout << "4. Calculate Balance\n";
        cout << "5. Set Budget\n";
        cout << "6. Generate Report\n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Enter a number.\n";
            continue;
        }

        switch (choice)
        {
            case 1:
                addIncome();
                break;

            case 2:
                addExpense();
                break;

            case 3:
                viewRecords();
                break;

            case 4:
                calculateBalance();
                break;

            case 5:
                setBudget();
                break;

            case 6:
                generateReport();
                break;

            case 0:
                cout << "Thank you for using Expense Tracker!\n";
                break;

            default:
                cout << "Invalid menu option!\n";
        }

    } while (choice != 0);

    return 0;
}

// Function to get a valid positive amount
double getAmount()
{
    double amount;

    while (true)
    {
        cin >> amount;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Enter a number: ";
        }
        else if (amount <= 0)
        {
            cout << "Amount must be greater than zero: ";
        }
        else
        {
            return amount;
        }
    }
}

// Function to add income
void addIncome()
{
    if (incomeCount >= 100)
    {
        cout << "Income record limit reached!\n";
        return;
    }

    cout << "\nEnter income source: ";
    cin.ignore(10000, '\n');
    getline(cin, incomeSources[incomeCount]);

    cout << "Enter income amount: ";
    incomes[incomeCount] = getAmount();

    incomeCount++;

    cout << "Income added successfully!\n";
}

// Function to add expense
void addExpense()
{
    if (expenseCount >= 100)
    {
        cout << "Expense record limit reached!\n";
        return;
    }

    cout << "\nEnter expense category: ";
    cin.ignore(10000, '\n');
    getline(cin, expenseCategories[expenseCount]);

    cout << "Enter expense amount: ";
    expenses[expenseCount] = getAmount();

    expenseCount++;

    cout << "Expense added successfully!\n";
}

// Function to view records
void viewRecords()
{
    cout << "\n========== INCOME RECORDS ==========\n";

    for (int i = 0; i < incomeCount; i++)
    {
        cout << incomeSources[i] << " : "
             << incomes[i] << endl;
    }

    cout << "\n========== EXPENSE RECORDS ==========\n";

    for (int i = 0; i < expenseCount; i++)
    {
        cout << expenseCategories[i] << " : "
             << expenses[i] << endl;
    }

    if (incomeCount == 0 && expenseCount == 0)
    {
        cout << "No records available.\n";
    }
}

// Function to calculate balance
void calculateBalance()
{
    double totalIncome = 0;
    double totalExpense = 0;

    for (int i = 0; i < incomeCount; i++)
        totalIncome += incomes[i];

    for (int i = 0; i < expenseCount; i++)
        totalExpense += expenses[i];

    cout << fixed << setprecision(2);

    cout << "\nTotal Income: " << totalIncome << endl;
    cout << "Total Expenses: " << totalExpense << endl;
    cout << "Remaining Balance: "
         << totalIncome - totalExpense << endl;
}

// Function to set budget
void setBudget()
{
    cout << "\nEnter monthly budget: ";
    monthlyBudget = getAmount();

    cout << "Monthly budget set successfully!\n";
}

// Function to generate report
void generateReport()
{
    double totalIncome = 0;
    double totalExpense = 0;

    for (int i = 0; i < incomeCount; i++)
        totalIncome += incomes[i];

    for (int i = 0; i < expenseCount; i++)
        totalExpense += expenses[i];

    cout << fixed << setprecision(2);

    cout << "\n========== FINANCIAL REPORT ==========\n";

    cout << "Total Income: " << totalIncome << endl;
    cout << "Total Expenses: " << totalExpense << endl;
    cout << "Remaining Balance: "
         << totalIncome - totalExpense << endl;

    if (monthlyBudget > 0)
    {
        cout << "Monthly Budget: " << monthlyBudget << endl;

        if (totalExpense > monthlyBudget)
            cout << "Warning: Budget exceeded!\n";
        else
            cout << "Budget is within limit.\n";
    }
    else
    {
        cout << "Monthly budget has not been set.\n";
    }
}