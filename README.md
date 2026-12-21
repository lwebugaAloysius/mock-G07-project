# mock-G07-project
#include <stdio.h>

int main(void) {
    char currency[] = "UGX";
    int balance = 2000000;
    int amount, tax, fee, total, pin, choice, tries = 3;
    const int myPin = 1234;  // Demo PIN

printf("DIAL *165# FOR MOBILE MONEY SERVICES\n");
    printf("1.Deposit\n2.Withdraw\n3.Send\n4.Airtime\n"
           "5.Pay Bill\n6.Balance\n7.Change PIN\n0.Exit\nChoose: ");
    if (scanf("%d", &choice) != 1 || choice != 2) {
        printf("Only 2 (Withdraw) works in this program\n");
        return 0;
    }

  printf("Enter amount to withdraw: \n");
    if (scanf("%d\n", &amount) != 1 || amount < 500 || amount > 2000000) {
        printf("Amount should be between %s 500 and %s 2000000\n",
               currency, currency);
        return 0;
    }

  if(amount>=500 && amount<=5000){
		fee = 500;
	}
	else if (amount>=5001 && amount<=30000){
		fee = 900;
    }
	else if  (amount>=30001 && amount<=100000){
		fee = 1800;
    }
	else if  (amount>=100001 && amount<=500000){
		fee = 4500;
    }
	else{
		fee = 10000;
    }
    
tax = fee / 10;
    if (total > balance) {
        printf("Insufficient balance\n");
        return 0;
    }

  while (tries > 0) {
        printf("Enter PIN: \n");
        if (scanf("%d", &pin) != 1) {
		   return 1;
		 }
        if (pin == myPin) {
            balance -= total;
			total = amount + fee + tax;
            printf("\nWithdrawal of %s %d at a fee of %s %d and tax of %s %d.\nYour new balance is %s %d.\n",currency,amount, currency, fee, currency, tax,currency, balance);
			printf("\nTotal taken from account is %s %d\n",currency,total);
            return 0;
        }
        if(pin!=myPin){
            for(tries=1;tries > 0;tries--){
				 printf("Wrong PIN. %d attempt(s) left\n", tries);
            }
	     }
		 if(tries==0){
            printf("Account blocked. Contact customer care.\n");
	     }
	  }
    return 0;
}
