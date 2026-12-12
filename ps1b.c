#include <stdio.h>

void main(){

char a[50] = "[\\]^_`abcd";


for(int j=0;j<10;j++){
for(int i=0;i<=j;i++){
printf("%c", a[i]);
}
printf("\n");

}

}