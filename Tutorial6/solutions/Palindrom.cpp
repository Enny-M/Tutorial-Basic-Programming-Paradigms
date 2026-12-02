#include <iostream>
#include <string>

using namespace std;

string toUpper(string input) {
  for (int i{}; i < input.size(); ++i) {
    if (input.at(i) >= 97 && input.at(i) <= 122) {
      input.at(i) -= 32;
    }
  }
  return input;
}

bool checkPalindrome(string word) {
  word = toUpper(word);
  for (int i{}; i < word.size() / 2; ++i) {
    int j = word.size() - 1 - i;
    if (word.at(i) != word.at(j)) {
      return false;
    }
  }
  return true;
}

int main() {
  string word{};
  cout << "Please input a word which should be checked: ";
  cin >> word;
  cout << boolalpha << "Palindrom?: " << checkPalindrome(word) << endl;
}
