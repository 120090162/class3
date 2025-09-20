#include <iostream>

template <class T>
T max(T a, T b) { return a > b ? a : b; }

int main() {
  std::cout << max(1, 2) << std::endl;
  std::cout << max(1.1, 1.2) << std::endl;
  while (true) {std::cout << "hello world" << std::endl;}
}