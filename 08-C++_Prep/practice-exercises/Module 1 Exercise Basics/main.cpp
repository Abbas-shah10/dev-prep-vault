#include <iostream>
#include <cmath>

int main(){
  // Print your name, age and city on three separate lines
  // std::string name = "Abbas Khan";
  // int age = 23;
  // std::string city = "Swat";
  // std::cout << "Name : " << name << "\n";
  // std::cout << "Age : " << age << "\n";
  // std::cout << "City : " << city << "\n";

  // Read two numbers and print their sum, difference, product and quotient (as a decimal).

  /*
  double number1;
  double number2;
  std::cout << "ENter number 1 : " << "\n";
  std::cin >> number1;
  std::cout << "ENter Number 2 : " << "\n";
  std::cin >> number2;

  double resultSum = number1 + number2;
  double resultDifference = number1 - number2;
  double resultproduct = number1 * number2;

  std::cout<<  resultSum << "\n";
  std::cout<<  resultDifference << "\n";
  std::cout<<  resultproduct << "\n";
  */

  // Convert a temperature from Celsius to Fahrenheit: F = C * 9/5 + 32.
/*
  int C = 45;

  int F = C * 9/5 + 32;

  std::cout << "Converted To F : " << F << "\n";
*/ 

  //! Read a number of seconds and print it as hours, minutes and seconds
/*
  int sec;
  std::cout << "Enter number in sec : " << "\n";
  std::cin >> sec;

  // print as minutes
  std::cout << "Seconds in Minutes : " << sec / 60 << "\n";
  // print as hours
  std::cout << "Seconds in Hours : " << sec / 3600 << "\n";
  // print as seconds
  std::cout << "Seconds in Seconds : " << sec;
*/
// Swap two variables with and without a third temporary variable.
  int a = 23;
  int b = 12;
  // int temp;

  // temp = a;

  // a = b;
  // b = temp;

  // std::cout<< a << "\n";
  // std::cout<< b << "\n";

  //? Read a 3-digit number and print the sum of its digits using / and %.
/*
  int num = 245;

  int d3 = num % 10;
  num = std::floor(num / 10);
  
  int d2 = num % 10;
  num = std::floor(num / 10);

  int d1 = num % 10;
  num = std::floor(num / 10);

  int sum = d1 + d2 + d3;

  std::cout << "Sum of digits: " << sum << "\n";
*/

// Write a simple calculator: read two numbers and an operator (+ - * /) and print the result; handle division by zero.

  int number1;
  int number2;
  char op;
  // read num1
  std::cout<< "Enter number 1: " << "\n";
  std::cin >> number1;
  // read num2
  std::cout<< "Enter number 1: " << "\n";
  std::cin >> number2;

  

  // read operator
  std::cout<< "Enter number 1: " << "\n";
  std::cin >> op;
  
  if(op == '+'){
    std::cout << number1 + number2 << "\n";
  }else if(op == '-'){
    std::cout << number1 - number2 << "\n";
  }else if(op == '*'){
    std::cout << number1 * number2 << "\n";
  }else if(op == '/'){
    if(number1 / number2 != 0){
      std::cout<< number1 / number2 << "\n";
    }
  }else {
        std::cout << "Error: Invalid operator!\n";
  }


}