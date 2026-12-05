#include <iostream>

int main(){
  int marks = 50;

  switch (marks)
  {
  case 50:
    std::cout << "Barely Pass"<< "\n";
  break;
  case 70:
    std::cout << "Good"<< "\n";
  break;
  case 80:
    std::cout<< "Great" << "\n";
  break;

  default:
    std::cout << "Other"<< "\n";
    break;
  }
}