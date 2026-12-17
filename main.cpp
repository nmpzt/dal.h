#include "header.h"

int main(void) {
  BankAccount myacc(10, 100);
  BankAccount youracc(11, 0);
  myacc.deposit(10);
  myacc.display();
  myacc.withdraw(20);
  myacc.display();

  youracc.withdraw(1000);
  youracc.display();

  return 0;
}
