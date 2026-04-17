# include <iostream>
using namespace std;

/* main function */
int main() {
    double rad, volume;
    cout << "input radius: ";
    cin >> rad;
    volume = (4.0/3.0) * 3.14 * (rad * rad * rad);
    cout << "the volume of the sphere is: " << volume << endl;
    
    return 0;

}