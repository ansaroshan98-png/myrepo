#include<stdio.h>
int main(){
  printf("Start of main\n");
   goto ab;
	/*Jump to the labelled statement*/
  printf("main function\n");
  ab:
	/*This statement will be skipped*/
  printf("End of main\n");


int i;
for(i=0; i<10; i++){
  printf("Hello %dth time \n" ,i);
}
return 0;
}
