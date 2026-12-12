#include <stdio.h>

int main(){

int amt;

printf("Enter the withdrawal amount: ");
scanf("%d", &amt);
if(amt <= 0){
printf("\nInvalid Amount");
return 0;
}



printf("ATM CASH DISPENSER\n");
printf("Withdrawal Amount: Rs. %d\n", amt);
printf("Cash Distribution:\n");
//printf("%d Note(s) of Rs. 500\n", amt/500);
//amt -= (amt/500)*500;
printf("%d Note(s) of Rs. 100\n", amt/100);
amt -= (amt/100)*100;
printf("%d Note(s) of Rs. 50\n", amt/50);
amt -= (amt/50)*50;
printf("%d Note(s) of Rs. 20\n", amt/20);
amt -= (amt/20)*20;
printf("%d Note(s) of Rs. 10\n", amt/10);
amt -= (amt/10)*10;
printf("%d Note(s) of Rs. 5\n", amt/5);
amt -= (amt/5)*5;
printf("%d Note(s) of Rs. 2\n", amt/2);
amt -= (amt/2)*2;
printf("%d Note(s) of Rs. 1\n", amt/1);
amt -= (amt/1)*1;

}