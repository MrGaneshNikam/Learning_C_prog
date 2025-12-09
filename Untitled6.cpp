#include<stdio.h>
#include<string.h>



int main(){
	char str[20];
	printf("enter string");
	fgets(str,sizeof(str),stdin);
	displayString(str);
	}
	void displayString(char str[]){
		printf("entered string");
		puts(str);
	}
	


