#include <iostream>
using namespace std;

int main()
{
    int arr[100];
    int n, search;
    int position = -1;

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

    cout << "Enter element to search: ";
    cin >> search;


    for (int i = 0; i < n; i++)
    {
        if (arr[i] == search)
        {
            position = i;
            break;
        }
    }

    if (position != -1)
    {
        cout << "Element found at position: "
             << position + 1 << endl;
    }
    else
    {
        cout << "Element not found in the array." << endl;
    }

    return 0;
}
