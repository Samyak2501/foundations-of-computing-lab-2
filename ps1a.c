#include <stdio.h>

void main(){
int r;
printf("Enter number of rows:");
scanf("%d", &r);

for(int i=1;i<=r;i++){

for(int j=r;j>i;j--){
printf(" ");
}

for(int k=2;k<=2*i;k++){
printf("*");
}

printf("\n");

}

for(int i=r-1;i>=1;i--){

for(int j=i;j<r;j++){
printf(" ");
}

for(int k=2*i;k>=2;k--){
printf("*");
}

printf("\n");

}

}