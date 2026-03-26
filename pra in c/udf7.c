#include<stdio.h>

void findLength(char name[]);

int main(){
	findLength("Krish");
	
	char n[50];
	printf("\nEnter any name:");
	scanf("%s",n);
	
	findLength(n);
	return 0;
}


void findLength(char name[]){
	int i = 0,length = 0;
	
	for(i=0;name[i] != '\0';i++){
		length++;
	}
	
	printf("\nName is : %s",name);
	printf("\nlength is : %d",length);
}


