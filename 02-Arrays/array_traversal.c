#include<stdio.h>
//Function declaration
void printArray(int* , int);
int main ( ){
	int arr[ ]={2, 5, 7,9, 8, 6};
	int length=sizeof(arr)/sizeof(arr[0]);
	//Display array Element
	printArray(arr, length);
	return 0;
}
//Function to print array elements
void printArray(int*a , int length){
	int i;
	for(i=0 ; i<length ; i++){
		printf("%d\t" ,a[i]);
	}
	printf("\n");
}
