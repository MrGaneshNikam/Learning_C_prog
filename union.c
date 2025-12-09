#include<stdio.h>

struct EmployeeS{
int id;
char name[20];
char designation[20];
int salary;
};
union employeeU
{
int id;
char name[20];
char designation[20];
int salary;
};

int main()
{
	struct EmployeeS e1;
	printf("size of Struct = %d  \n", sizeof(e1));
	

	return 0;
}
