
#include <iostream>
#include <limits>
#include <iomanip>
using namespace std;

int main()
{
    int choice;
    double num1, num2, result;

    do
    {
        cout << "\n===== BASIC CALCULATOR =====\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input! Enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 5)
        {
            cout << "Thank you for using calculator!\n";
            break;
        }

        if (choice < 1 || choice > 5)
        {
            cout << "Invalid choice! Try again.\n";
            continue;
        }

        cout << "Enter first number: ";
        if (!(cin >> num1))
        {
            cout << "Invalid number!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cout << "Enter second number: ";
        if (!(cin >> num2))
        {
            cout << "Invalid number!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cout << fixed << setprecision(2);

        switch (choice)
        {
            case 1:
                result = num1 + num2;
                cout << "Result = " << result << endl;
                break;

            case 2:
                result = num1 - num2;
                cout << "Result = " << result << endl;
                break;

            case 3:
                result = num1 * num2;
                cout << "Result = " << result << endl;
                break;

            case 4:
                if (num2 == 0)
                {
                    cout << "Error! Division by zero is not allowed.\n";
                }
                else
                {
                    result = num1 / num2;
                    cout << "Result = " << result << endl;
                }
                break;
        }

    } while (true);

    return 0;
}
