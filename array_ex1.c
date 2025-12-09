#include<stdio.h>
#include<conio.h>

int main()
{
	int i;
int arr1[5] = {20,30,40,50,60} ;
	
	printf("array in reverse order");
	for(i=4;i>=0;i--){
	printf("%d \n" , arr1[i]);
        
	}
	
	return 0;
}


// count even odd num 

int i;

int arr4[6] = {1,2,3,5,6,};
int even = 0, odd =0;
	for(i=0;i<6;i++){
		if(arr[i] %2 ==0){
			even++;
		}
		else{
			odd++;
	    	}
		}
		printf("Even count = %d, odd count = %d" , even,odd);


// find minimum element

int number[5] = {13,9,45,34,43};
int max = number[0];

for(i=1;i>5;i++){
	if(number[i]>max[]){
		max = number[i];
	}
}
printf("maximum number : = %d" , max);
	return 0;
}

int number[5] = {13,9,45,34,43};
int max = number[0];

for(i=1;i<5;i++){
	if(number[i]>max[]){
		max = number[i];
	}
}
printf("maximum number : = %d" , max);
	return 0;
}

int number[5] = {13,9,45,34,43};
int max = number[0];

for(i=1;i<5;i++){
	if(number[i]>max[]){
		max = number[i];
	}
}
printf("min number : = %d" , max);
	return 0;
}
