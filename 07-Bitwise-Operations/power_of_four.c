#include<stdio.h>
int main(){
unsigned int x;
        printf("Enter a positive number:");
        scanf("%u"  , &x);
        if ((x&(x-1))==00){
                printf("Number is in power of 4\n");
        }else{
                printf("Number is not in the power of 4\n");
        }
	return 0;
}
