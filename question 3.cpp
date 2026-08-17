#include <iostream>
using namespace std;

int main()
{
    int n, k;

    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];
    int rotated[100];

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter k: ";
    cin >> k;

    k = k % n;

    // Right rotation
    for (int i = 0; i < n; i++)
    {
        rotated[(i + k) % n] = arr[i];
    }

    cout << "Rotated array: ";

    for (int i = 0; i < n; i++)
    {
        cout << rotated[i] << " ";
    }

    cout << endl;

    // Find minimum value and its index
    int minValue = rotated[0];
    int minIndex = 0;

    for (int i = 1; i < n; i++)
    {
        if (rotated[i] < minValue)
        {
            minValue = rotated[i];
            minIndex = i;
        }
    }

    cout << "Minimum value: " << minValue << endl;
    cout << "Index of minimum value: " << minIndex << endl;

    return 0;
}