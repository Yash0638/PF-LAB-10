#include<stdio.h>
#include<string.h>
int main(){
	char word[4][10] = {
	"Apple",
	"Grapes",
	"Banana",
	"Oranges"};
	int i,j;
	for(i=0;i < 4;i++){
		puts(word[i]);
		printf("Word Length: %d\n", strlen(word[i]));
		for(j=0;j != (strlen(word[i]));j++){
			printf("%c\n", word[i][j]);
		}
		printf("\n");
	}
	

 	
	
	
}