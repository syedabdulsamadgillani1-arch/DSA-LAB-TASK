#include <iostream>
using namespace std;

int main()
{
    int arr[100];
    int n, position;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 1 || n > 100)
    {
        cout << "Invalid array size!" << endl;
        return 0;
    }

    cout << "Enter array elements:" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter position to delete (1 to " << n << "): ";
    cin >> position;

    if (position < 1 || position > n)
    {
        cout << "Invalid position!" << endl;
        return 0;
    }

   
    for (int i = position - 1; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    n--;

    cout << "\nUpdated Array after deletion:" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
