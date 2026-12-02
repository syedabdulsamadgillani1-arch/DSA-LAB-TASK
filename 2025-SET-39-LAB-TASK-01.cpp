#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    int sum, difference, product;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;

    cout << "\n--- Basic Programming Concepts ---" << endl;

    cout << "Sum = " << sum << endl;
    cout << "Difference = " << difference << endl;
    cout << "Product = " << product << endl;

    if (sum % 2 == 0)
    {
        cout << "Sum is Even." << endl;
    }
    else
    {
        cout << "Sum is Odd." << endl;
    }

    return 0;
}
