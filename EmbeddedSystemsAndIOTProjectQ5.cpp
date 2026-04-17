# include <iostream>
using namespace std;

/* main function */
int main() {
    int x = 0;
    int y = 20;

    while ( y > 6 ){
        y = y-4;
        x = (x + 2/y);
    }

    cout << "new value of x" << x << endl;
    return 0;
}
