
//************ printf scanf assignment 1 ex:****************//
//Q1.The total cost of an item is given as its basic cost plus 33% excise 
/*plus 14%sales tax plus 4% octroi.If     the basic cost is an input,
write a program to calculate total cost.
Total cost=basic+0.33*basic+0.14*basic +0.04*basic.*/


/*#include <stdio.h>

int main() {
    float basic, total;

    printf("Enter the basic cost of the item: ");
    scanf("%f", &basic);
    total = basic + 0.33 * basic + 0.14* basic + 0.04* basic;
    printf("Total cost of the item = %.2f\n", total);

    return 0;
}*/


//Q2.Accept radius from user  and Calculate and print area and circumference of the circle


/*#include <stdio.h>

int main() {
    float radius,area,circumference;
    printf("Enter the radius of circle :");
    scanf("%f",&radius);
    area = 3.14 * radius * radius;
    circumference = 2 * 3.14 * radius;
   
	printf("Area of the circle = %.2f\n", area);
    printf("Circumference of the circle = %.2f\n", circumference);
	
	    return 0;
}*/
	
	
	//Q3 write the program to solve the given equation
//a.	   y=x2-2x+1   
//b.	   y=a3-3a2b+3ab2-b2


/*#include <stdio.h>

int main() {
    int x, a, b;
    int y1, y2;
    

    // Input for first equation
    printf("Enter value of x: ");
    scanf("%d", &x);

    // Calculate first equation: y = x^2 - 2x + 1
    y1 = x * x - 2 * x + 1;
    printf("Result of equation (a): y = %d\n", y1);

    // Input for second equation
    printf("Enter values of a and b: ");
    scanf("%d %d", &a, &b);

    // Calculate second equation: y = a^3 - 3a^2b + 3ab^2 - b^2
    y2 = a * a * a - 3 * a * a * b + 3 * a * b * b - b * b;
    printf("Result of equation (b): y = %d\n", y2);

    return 0;
}*/


/*Q4.If the marks obtained by a student in five subjects are input through keyboard,
find out the total marks and percentage marks obtained by the student.*/

/*#include <stdio.h>

int main() {
	float sub1, sub2, sub3, sub4, sub5;  
    float total, percentage;
	printf("\n Enter the marks of 5 subjects");
	scanf("%f %f %f %f %f", &sub1, &sub2, &sub3, &sub4, &sub5);

    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = (total / 500) * 100;
	 
	printf("Total Marks = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}*/


/* Q5.Temperature of a city in Fahrenheit degrees is input through the keyboard.
Write a program to convert this temperature into centigrade
 */

/*#include <stdio.h>

int main() {
    float fahrenheit, celsius;

    // Input temperature in Fahrenheit
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    // Convert to Celsius
    celsius = (5.0 / 9.0) * (fahrenheit - 32);

    // Display temperature in Celsius
    printf("Temperature in Celsius = %.2f\n", celsius);

    return 0;
}*/


/*  Q6.Accept length and breadth of a rectangle .Calculate and  
print area and perimeter of the rectangle.
*/


	


	
	
	
