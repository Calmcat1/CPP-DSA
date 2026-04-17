# include <iostream>
using namespace std;

/* check case function*/
void checkCase (char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        cout << "The character is an uppercase letter." << endl;
    } else if (ch >= 'a' && ch <= 'z') {
        cout << "The character is a lowercase letter." << endl;
    } else {
        cout << "The character is not a letter." << endl;
    }
}

/* main function */
int main() {
    char inputChar;
    cout << "Enter a character: ";
    cin >> inputChar;
    checkCase(inputChar);
    return 0;
}