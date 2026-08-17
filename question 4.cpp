#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n;

    cout << "Enter size of matrix: ";
    cin >> n;

    int matrix[100][100];
    int arr[10000];

    cout << "Enter matrix elements:" << endl;

    int k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
            arr[k] = matrix[i][j];
            k++;
        }
    }

    // Sort all elements
    sort(arr, arr + n * n);

    // Put sorted elements back into matrix
    k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matrix[i][j] = arr[k];
            k++;
        }
    }

    // Rotate matrix by 180 degrees
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n / 2; j++)
        {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[n - 1 - i][n - 1 - j];
            matrix[n - 1 - i][n - 1 - j] = temp;
        }
    }

    cout << "Matrix after sorting and 180 degree rotation:" << endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrix[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}