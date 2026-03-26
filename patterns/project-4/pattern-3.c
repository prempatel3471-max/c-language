#include<stdio.h>
#include<conio.h>

int main(){
	
	
	int i ,j , h;
	for(i=5 ;i>=1; i--){
		for(h=1 ; h < i ; h++ ){
			printf("");
			}
		for(j=i ; j<=5 ; j++){
			printf("%d",j);
		}
		printf("\n");
	}
	return 0;
}
