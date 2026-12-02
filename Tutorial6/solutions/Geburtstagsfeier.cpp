#include <ios>
#include <iostream>

using namespace std;

bool conditions(bool a, bool b, bool c, bool d) {
  if ((a || b || c || d)               // condition 1
      && (!a || !d)                    // condition 2
      && (!b || c)                     // condition 3
      && (!(a && c) || !b)             // condition 4
      && (a || (!d && c) || (d && !c)) // condition 5
  ) {
    return true;
  } else {
    return false;
  }
}

void print(bool a, bool b, bool c, bool d) {
  cout << boolalpha << "Anton: " << a << '\t' << "Berta: " << b << '\t'
       << "Claus: " << c << '\t' << "Doris: " << d << endl;
}

int main() {
  for (int a{}; a < 2; ++a) {
    for (int b{}; b < 2; ++b) {
      for (int c{}; c < 2; ++c) {
        for (int d{}; d < 2; ++d) {
          if (conditions(a, b, c, d)) {
            print(a, b, c, d);
          }
        }
      }
    }
  }
}
