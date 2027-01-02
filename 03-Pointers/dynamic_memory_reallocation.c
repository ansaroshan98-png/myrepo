#include<stdio.h>
#include<stdlib.h>
int main( ){
		/*Allocate memory for one integer*/
	int* p=(int*)malloc(sizeof(int));
	*p=20;
	printf("%d\n" ,*p);
	char* q=(char*)realloc(p,sizeof(char));
	printf("%d\n" ,*q);
	return 0;
}
/*Dynamic memory reallocation*/
