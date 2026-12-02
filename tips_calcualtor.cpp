#include <iostream>
double tips_menu()
  {
    int tip;
    std::cout<<"ENTER THE TIP\n 15%\n 20%\n 25%\n";
    std::cin>>tip;
    return tip;
  }
  double tips_calculator(int total,int tip)
  {
    double ans= total*(tip/100.0);
    return ans;
  }
int main() {
  
  double total=2000;
  
  double tips=tips_menu();
  std::cout<<"the tips is:\n";
  std::cout<<tips_calculator(total, tips);
  
}