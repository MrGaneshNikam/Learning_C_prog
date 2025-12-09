#include<stdio.h>
#include<string.h>

int main(){
	
	char name1[20] = "Ganesh";
	char name2[20] = "nikam";
	char str[20] = "I am from satara";
	
	
	strcat(name1,name2);
	strcat(name1,str);
	
	printf("Concatenated String = %s",name1);
}
