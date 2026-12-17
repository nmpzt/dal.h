#include <stdio.h>
#include "dal.h"

typedef struct BankAccount BankAccount;

struct BankAccount {
PUBLIC
  int id;
  int balance;

#ifdef __cplusplus
  DECL_INIT(BankAccount, int id, int balance);
  DECL_METHOD(void, BankAccount, display, void);
  DECL_METHOD(int, BankAccount, deposit, int amount);
  DECL_METHOD(int, BankAccount, withdraw, int amount);
#endif
};

#ifndef __cplusplus
DECL_INIT(BankAccount, int id, int balance);
DECL_METHOD(void, BankAccount, display, void);
DECL_METHOD(int, BankAccount, deposit, int amount);
DECL_METHOD(int, BankAccount, withdraw, int amount);
#endif

INLINE INIT(BankAccount, int id, int balance) {
  SELF->id = id;
  SELF->balance = balance;
}

INLINE void METHOD(BankAccount, display, void) {
  printf("id: %d\nbalance: %d\n", SELF->id, SELF->balance);
}

INLINE int METHOD(BankAccount, deposit, int amount) {
  SELF->balance += amount;
  return amount;
}

INLINE int METHOD(BankAccount, withdraw, int amount) {
  SELF->balance -= amount;
  return amount;
}
