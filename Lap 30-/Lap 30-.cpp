// Lap 30-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
void check(int a) {
    if (a % 2 == 0) {
        cout << "The Number is even";
    }
    else {
        cout << "The Number is odd";
    }

}

int main()
{
    int num;
    cout << "Enter the Number: ";
    cin >> num;
    check(num);
}

