#include<stdio.h>
int main(){
   int shares,total,dividend;
   float rate;
   char currency[3] = "UGX";
   int noArrears;
   int bonus = 20000;
   printf("ENTER YOUR SHARES: \n");
   if (scanf("%d",&shares)!= 1 || shares < 100000 || shares > 100000000){
    printf("SHARES SHOUD BE BETWEEN %s 100000 AND %s 100000000.\n",currency,currency);
         return 1;
   }
   printf("DO YOU HAVE ANY ARREARS?(Enter 1 or 0 for YES or NO): \n");
   if (scanf("%d",&noArrears)!= 1 || noArrears < 0 || noArrears > 1){
    printf("PLEASE ENTER 1 OR 0 FOR YES OR NO. \n");
        return 1;
   }
   if (shares >= 100000 && shares <= 999999){
        rate = 0.05;
   }
   else if (shares >= 1000000 && shares <= 4999999){
        rate = 0.08;
   }
   else{
        rate = 0.12;
   }
    if (noArrears == 1){
       bonus = 0;
    }
    else{
        bonus = 20000;
    } 
    dividend = shares * rate;
    total = dividend + bonus;
    printf("---------SACCO SLIP----------\n");
    printf("Share holding: %s %d\n",currency,shares);
    printf("Dividend: %s %d\n",currency,dividend);
    printf("Bonus: %s %d\n",currency,bonus);
    printf("Total: %s %d\n",currency,total);


   
    return 0;
}

