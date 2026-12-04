#include <iostream>
#include <cstdint>
int main(){
  // Arithmatic Operators like (+, -, *, %, /)
/*
  int number1 = 54;
  int number2 = 24;
  int sumResult = number1 + number2;
  int minusResult = number1 - number2;
  int divideResult = number1 / number2;
  std::cout << sumResult << std::endl;
  std::cout << minusResult << std::endl;
  std::cout << divideResult;
*/

// Comparison Operators like (==, !=, <, >, <=, >=)
// Logical Operators like (&&, ||, !)
  int a = 17, b = 5;
  //std::cout << a + b << " " << a / b << " " << a % b << "\n"; // 22 3 2
  //std::cout << (a > b && b > 0) << "\n"; // 1 (true)
  //a += 3; // a = 20
  //a++; // a = 21
  //std::cout << (a % 2 == 0 ? "even" : "odd") << "\n";
 
 
  // std::cout << 17 / 5 << "\n";
  // std::cout << static_cast<double>(a) / b << "\n";

  int age = 345;
  // std::cout << static_cast<int>(age);

  // auto, sizeof and fixed-width
  auto x = 23;
  std::cout << sizeof(x) << "\n";
  int y = 3.14;
  std::cout << y << "\n";
}