#include <iostream>
#include <string>

using namespace std;

// Function to convert numbers to text
string numberToText(long long number) {
    if (number == 0) {
        return "Zero";
    }

    if (number < 0) {
        return "Minus " + numberToText(-number);
    }

    string result = "";

    // Billions
    if (number >= 1000000000) {
        result += numberToText(number / 1000000000) + " Billions ";
        number %= 1000000000;
    }

    // Millions
    if (number >= 1000000) {
        result += numberToText(number / 1000000) + " Millions ";
        number %= 1000000;
    }

    // Thousands
    if (number >= 1000) {
        result += numberToText(number / 1000) + " Thousands ";
        number %= 1000;
    }

    // Hundreds
    if (number >= 100) {
        result += numberToText(number / 100) + " Hundreds ";
        number %= 100;
    }

    // Tens and Units
    if (number >= 20) {
        int t = number / 10;
        string tens[] = {"", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};
        result += tens[t] + " ";
        number %= 10;
    } else if (number >= 10) {
        string teens[] = {"Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
        result += teens[number - 10] + " ";
        number = 0;
    }

    if (number > 0) {
        string units[] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"};
        result += units[number] + " ";
    }

    return result;
}

int main() {
    long long number;
    cout << "Enter a Number? ";
    cin >> number;

    cout << numberToText(number) << endl;

    return 0;
}
