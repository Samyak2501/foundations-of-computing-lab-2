#include <stdio.h>

void main(){

int num;
int digit = 0;

printf("Enter a number:");
scanf("%d", &num);

if(num == 0){
digit++;
}

while(num!=0){
num /= 10;
digit++;

}


if(digit == 1){
printf("%d digit", digit);
}else{
printf("%d digits", digit);
}

}
 