#include <stdio.h>

int main(){

int sp, ep, f;
int prime = 0;
printf("Enter Starting point:");
scanf("%d", &sp);

printf("Enter Ending point:");
scanf("%d", &ep);

if(ep<sp){
printf("Invalid Input");
return 0;
}

while(sp<=ep){
f = 0;
for(int i=1;i<=sp;i++){
if(sp%i==0){
f++;
}
}

if(f==2){
printf("%d, ", sp);
prime =1;
}

sp++;
}

if(prime==0){
printf("No prime number found");
}

return 0;

}




 