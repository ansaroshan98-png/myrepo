#include<stdio.h>
int main( ){
/*	int arr[]={2,5,7,9,8,6};
	printf("%d\n" ,*arr);
	printf("%d\n" ,*(arr+1));
	1[arr]=10;
	printf("%d\n" ,1[arr]);
	arr++;
*/

	int age=30;
	age=35;
	const int salary=20;
	int* p=&age;
	*p=40;
	printf("%d\n" ,*p);
	printf("%d\n" ,age);
	p=&salary;
	*p=25;
	printf("%d\n" ,salary);
	return 0;
}
