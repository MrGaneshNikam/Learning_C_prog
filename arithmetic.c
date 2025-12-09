#include<stdio.h>222


int main(){
	 int appleQty,oilQty,milkQty;
	 int applePrice,oilPrice,milkPrice;
	 int total;
	 int paid;
	  
	  applePrice = 50;
	  oilPrice = 100;
	  milkPrice = 35;
	  
	  printf("enter Qty of apple (kg)");
	  scanf("%d" , &appleQty);
	 	  
	  printf("enter Qty of oil (ltr)");
	  scanf("%d" , &oilQty);
	  
	   printf("enter Qty of milk (ltr)");
	  scanf("%d" , &milkQty);
	  
	  total = (appleQty * applePrice) + (oilQty * oilPrice) + (milkQty * milkPrice);
	  printf("total bill amount : %d \n" , total);
	  
	  printf("Enter amount paid by customer ? ");
	  scanf("%d" , &paid);
	  
	   printf("Change to return customer = %d \n" , paid - total);
	  
	return 0;
	
}
