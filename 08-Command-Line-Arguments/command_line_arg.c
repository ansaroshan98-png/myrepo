#include <stdio.h>
int main(int argc, char **argv, char **envp){
	if (argc < 2){
		printf("Correct usage: ./program arg1 arg2 ...\n");
		return 0;
	}
	printf("Command Line Arguments:\n");
	for (int i = 1; i < argc; i++){
		printf("%s\n", argv[i]);
	}
	printf("\nEnvironment Variables:\n");
	for (int i = 0; envp[i] != NULL; i++){
		printf("%s\n", envp[i]);
	}

	return 0;
}
