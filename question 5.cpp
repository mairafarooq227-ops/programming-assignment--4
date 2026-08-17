#include <iostream>
#include <string>
using namespace std;

bool isValid(string s, int start, int end)
{
    int balance = 0;

    for (int i = start; i <= end; i++)
    {
        if (s[i] == '(')
        {
            balance++;
        }
        else
        {
            balance--;
        }

        if (balance < 0)
        {
            return false;
        }
    }

    return balance == 0;
}

int main()
{
    string s;

    cout << "Enter parentheses string: ";
    cin >> s;

    int longest = 0;
    int shortest = s.length();

    for (int i = 0; i < s.length(); i++)
    {
        for (int j = i + 1; j < s.length(); j++)
        {
            int length = j - i + 1;

            if (length % 2 == 0)
            {
                if (isValid(s, i, j))
                {
                    if (length > longest)
                    {
                        longest = length;
                    }

                    if (length < shortest)
                    {
                        shortest = length;
                    }
                }
            }
        }
    }

    if (longest == 0)
    {
        cout << "No valid parentheses substring found." << endl;
    }
    else
    {
        cout << "Longest valid parentheses length: "
             << longest << endl;

        cout << "Shortest valid parentheses length: "
             << shortest << endl;
    }

    return 0;
}