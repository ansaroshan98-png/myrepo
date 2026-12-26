#include<stdio.h>
int main(){
 unsigned int x;
        printf("Enter a positive number:");
        scanf("%u" , &x);
        int count=0;
        while(x){
                count ++;
                x=x&(x-1);
        }
        printf("Number of set bits=%u\n" ,count);
	return 0;
}
