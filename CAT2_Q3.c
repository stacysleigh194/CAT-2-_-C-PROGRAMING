#include <stdio.h>
#include <stdlib.h>

int main( ){
	FILE *fptr;
	int num, i;
	fptr = fopen("input.txt" , "w");
	if (fptr == NULL){
		printf("Error: could not open input.txt for writing:\n");
		exit(1);
	}
	printf("Enter 10 integers:\n");
	for(i = 0; i < 10; i++){
		printf("Number %d:",i +1);
		scanf("%d", &num);
		fprintf(fptr, "%d\n", num);
	}
	fclose(fptr);
	printf("Data successfully written to input.txt:\n");
	
	
	
	return 0;
}