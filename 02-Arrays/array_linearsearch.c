#include<stdio.h>
//Function declaration
int linearSearch(int* ,int ,int);
int main( ){
	int arr[] ={32,14,35,61,17,23,43,9};
	int len= sizeof (arr) / sizeof(arr[0]);
	int data;
	printf("Enter number to be searched: ");
	scanf("%d" ,&data);
	int index=linearSearch(arr , len ,data);
	if (index ==-1){
		printf("Element not found\n");
	}else{
		printf("Element found at %d\n",index);
	}
	return 0;
}
//Function to perform linear search
int linearSearch(int*a ,int len, int elm){
	int result=-1;
	int i;
	for(i=0 ;i<len ;i++){
		if(a[i] == elm){
			result=i;
			break;
		}
	}
	return result;
}

