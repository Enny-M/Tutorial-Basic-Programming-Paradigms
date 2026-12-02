#include <iostream>
#include <vector>

using namespace std;

void printBinary1(unsigned int number) {
  int binary{};
  int i{1};
  while (number / 2 != 0) {
    binary = binary + number % 2 * i;
    number = number / 2;
    i = i * 10;
  }
  binary = binary + number * i;
  cout << "0b" << binary << endl;
}

void printBinary2(unsigned int number) {
  int remainder{};
  vector<int> result{};
  while (number != 0) {
    remainder = number % 2;
    number /= 2;
    result.push_back(remainder);
  }

  cout << "0b";
  for (int i = result.size() - 1; i >= 0; i--) {
    cout << result.at(i);
  }
  cout << endl;
}

void printOctal(unsigned int number) {
  cout << showbase << oct << number << dec << endl;
}

void printHexadecimal(unsigned int number) {
  cout << showbase << hex << number << dec << endl;
}

int main() {
  unsigned int number{};
  cout << "Please input a decimal number: ";
  cin >> number;
  printBinary2(number);
  printOctal(number);
  printHexadecimal(number);
}
