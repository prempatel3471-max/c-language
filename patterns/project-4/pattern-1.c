#include<stdio.h>
#include<conio.h>
int main(){
	
	int i, j;
	for(i=1 ; i<=5 ; i++)
	{
	for( j=41 ; j< 41 +i; j++){
		printf("%d",j);
		
	}
	printf("\n");
	}
	
	
	
	
	return 0;
}

//debug
//(j = 41; j < 41 + i; j++) == i=1 ,41 + i - 1  == 41
//(j = 41; j < 41 + i; j++) == i=2 ,41 + i - 1  == 41 42
//(j = 41; j < 41 + i; j++) == i=3 ,41 + i - 1  == 41 42 43
//(j = 41; j < 41 + i; j++) == i=4 ,41 + i - 1  == 41 42 43 44
//(j = 41; j < 41 + i; j++) == i=5 ,41 + i - 1  == 41 42 43 44 45
