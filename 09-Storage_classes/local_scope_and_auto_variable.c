#include<stdio.h>
	/*Function Declaration*/
void display();
void show();
int main(){
	auto int x=10;
	printf("x=%d\n" ,x);
	display();
	show();
	return 0;
}
	/*Demonstrate local variables in Display()*/
void show(){
	auto int b;
	printf("b=%d\n",b );
}
	/*Demonstrate automatic  local variable */
void display(){
	auto int a=40;
	int x=15;
	printf("a=%d\n" ,a);
}
