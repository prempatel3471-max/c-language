#include<stdio.h>
#include<conio.h>
int main(){
	
	
	
	int i,j,h;
	for(i=5 ; i>=1 ; i--){
		for (h=5 ;h>i ; h--){
			printf(" ");
		}
		for( j=1 ; j<=i ;j++){
				if( j % 2 ==1)
					printf("1");
				else
				    printf("0");
			    
		}
		printf("\n");
	}

return 0;}
