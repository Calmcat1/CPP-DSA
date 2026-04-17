# include <iostream>
using namespace std;

/* main function */
int main() {
  double sidelength, perimeter, area;

  cout << "enter no corresponding to the sidelength";
  cin >> sidelength;
  perimeter = 4 * sidelength;
  area = sidelength * sidelength;
  cout << "the perimeter of the square is: " << perimeter << endl;
  return 0;


}