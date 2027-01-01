#include<stdio.h>
int main(int argc, char** argv){
		/*open the file in read mode*/
	FILE* fp=fopen("info.txt","r");
		/*check whether the file opened successfully*/
	if(fp==NULL){
		printf("File does not exist\n");
		return 0;
	}
		/*Read and display the file contents*/
	int data;
	while ((data=fgetc(fp))!=-1){
		putchar(data);
	}
	fclose(fp);
	return 0;
}
