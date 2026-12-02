#include <iostream>
using namespace std;

int main()
{
    int arr[100];
    int n, element, position;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 1 || n >= 100)
    {
        cout << "Invalid array size!" << endl;
        return 0;
    }

    cout << "Enter array elements:" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter element to insert: ";
    cin >> element;

    cout << "Enter position (1 to " << n + 1 << "): ";
    cin >> position;

    if (position < 1 || position > n + 1)
    {
        cout << "Invalid position!" << endl;
        return 0;
    }

    for (int i = n; i >= position; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[position - 1] = element;

    n++;

    cout << "\nUpdated Array:" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
