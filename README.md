# mock-G07-project
# include<stdio.h>
int main(){
int shares,dividend,total;
float rate;
const bonus = 20000;
bool hasArrears;
printf(“Enter your shares in the SACCO: \n”);
if (scanf(“%d\n”,&shares)!=1 && shares<100000 || shares > 100000000){
    printf(“Invalid input.\nShares should be between %s 100000 and %s 100000000.\n”);
    return 0;
}
