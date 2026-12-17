#include "header.h"

int main(void) {
  BankAccount myacc;
  BankAccount youracc;

  BankAccount_init(&myacc, 10, 100);
  BankAccount_init(&youracc, 11, 0);

  BankAccount_deposit(&myacc, 10);
  BankAccount_display(&myacc);
  BankAccount_withdraw(&myacc, 20);
  BankAccount_display(&myacc);

  BankAccount_withdraw(&youracc, 1000);
  BankAccount_display(&youracc);

  return 0;
}
