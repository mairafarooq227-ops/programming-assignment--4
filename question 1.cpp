#include <iostream>
#include <string>
#include <vector>
using namespace std;

string oneToNineteen[] = {
    "", "one", "two", "three", "four", "five",
    "six", "seven", "eight", "nine", "ten",
    "eleven", "twelve", "thirteen", "fourteen",
    "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"
};

string tens[] = {
    "", "", "twenty", "thirty", "forty",
    "fifty", "sixty", "seventy", "eighty", "ninety"
};

void convertNumber(int n, vector<string>& words)
{
    if (n >= 1000000)
    {
        convertNumber(n / 1000000, words);
        words.push_back("million");
        n = n % 1000000;
    }

    if (n >= 1000)
    {
        convertNumber(n / 1000, words);
        words.push_back("thousand");
        n = n % 1000;
    }

    if (n >= 100)
    {
        words.push_back(oneToNineteen[n / 100]);
        words.push_back("hundred");
        n = n % 100;
    }

    if (n >= 20)
    {
        words.push_back(tens[n / 10]);
        n = n % 10;
    }

    if (n > 0)
    {
        words.push_back(oneToNineteen[n]);
    }
}

int main()
{
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    vector<string> words;

    if (n == 0)
        words.push_back("zero");
    else
        convertNumber(n, words);

    int totalCharacters = 0;

    for (string word : words)
        totalCharacters += word.length();

    cout << "English words: ";

    if (totalCharacters > words.size())
    {
        for (int i = words.size() - 1; i >= 0; i--)
        {
            cout << words[i] << " ";
        }
    }
    else
    {
        for (string word : words)
            cout << word << " ";
    }

    cout << endl;

    return 0;
}