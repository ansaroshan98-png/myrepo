#include<stdio.h>
#include<string.h>
int main(int argc, char** argv){
	char* name="Manoj Kumor";
	//Find the last occurrence of 'o'
	char* ch=strrchr(name,'o');
	if(ch!=NULL){
		printf("Last occurrence: %s\n" ,ch);
	}else{
		printf("Character not found\n");
	}
	return 0;
}
