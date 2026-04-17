/*Write a program that asks the user for the number of days. The program
Then prints out the number of seconds in the number of days given */
#include <iostream>
using namespace std;

/* main function */
int main() {
    int days;
    cout << "Enter the number of days: ";
    cin >> days;
    int seconds = days * 24 * 60 * 60;
    cout << "The number of seconds in " << days << " days is: " << seconds << endl;
    return 0;
}