#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct employee{
    char name[50];
    int salary;
    int emp_id;
}e1;
int main()
{
    printf("enter employee name: ");
    scanf("%s", e1.name);
    printf("enter salary:");
    scanf("%d", e1.salary);
     printf("enter emp_id:");
    scanf("%d", e1.emp_id);

}