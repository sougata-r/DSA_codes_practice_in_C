#include <stdio.h>
#include<string.h>
int main()
{
    struct employee
    {
        int emp_id;
        char name[256];
        char designation[256];
        int basic_salary;
        int hra;
        int da;
        int gross_salary;
    };
    int n;
    printf("enter no. of employees : ");
    scanf("%d",&n);
    struct employee data[n];
    for(int i=0;i<n;i++)
    {
        printf("\nenter employee %d information: \n",i+1);
        printf("\nemp-id : ");
        scanf("%d",&data[i].emp_id);
        printf("name : ");
        scanf("%s",data[i].name);
        printf("designation : ");
        scanf("%s",data[i].designation);
        printf("basic salary : ");
        scanf("%d",&data[i].basic_salary);
        printf("hra%% : ");
        scanf("%d",&data[i].hra);
        printf("da%% : ");
        scanf("%d",&data[i].da);
        data[i].gross_salary = data[i].basic_salary + ((data[i].basic_salary*data[i].hra)/100) + ((data[i].basic_salary*data[i].da)/100);
        printf("\n");
    }

    for(int i =0;i<n;i++)
    {
        printf("emp-id : %d\n",data[i].emp_id);
        printf("name : %s\n",data[i].name);
        printf("designation : %s\n",data[i].designation);
        printf("basic salary : %d\n",data[i].basic_salary);
        printf("hra%% : %d %%\n",data[i].hra);
        printf("da%% : %d %%\n",data[i].da);
        printf("gross salary : %d\n",data[i].gross_salary);
        printf("\n");
    }
    return 0;
}