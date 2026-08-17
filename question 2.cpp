#include <iostream>
using namespace std;

int main()
{
    int n;
    int count = 0;

    cout << "Enter n: ";
    cin >> n;

    for (int i = 0; i <= n; i++)
    {
        int number = i;

        while (number > 0)
        {
            if (number % 10 == 1)
            {
                count++;
            }

            number = number / 10;
        }
    }

    cout << "Total number of digit 1: " << count << endl;

    return 0;
}