#include<stdio.h>
#include<string.h>
#include<conio.h>
struct Employee{
    char name[20];
    int emp_id;
    char designation[20];
    float basic_salary;
    float hra;
    float da;
};
int main(){
    int n;
    printf("Enter the number of employees: ");
    scanf("%d",&n);
    struct Employee emp[n];
    for(int i=0;i<n;i++){
        printf("Enter the details of employee %d:\n",i+1);
        printf("Enter the name: ");
        scanf("%s",&emp[i].name);
        printf("Enter the employee id :");
        scanf("%d",&emp[i].emp_id);
        printf("Enter employee's designation :");
        scanf("%s",&emp[i].designation);
        printf("Enter employee's basic salary:");
        scanf("%f",&emp[i].basic_salary);
        printf("Enter employee's HRA percentage:");
        scanf("%f",&emp[i].hra);
        printf("Enter employee's DA percentage:");
        scanf("%f",&emp[i].da);
    }
    printf("\nEmployee Details with Gross Salary:\n");
    for (int i = 0; i < n; i++) {
        float hra = emp[i].basic_salary * (emp[i].hra / 100);
        float da = emp[i].basic_salary * (emp[i].da / 100);
        float gross_salary = emp[i].basic_salary + hra + da;

        printf("\nEmployee %d:\n", i + 1);
        printf("ID: %d\n", emp[i].emp_id);
        printf("Name: %s\n", emp[i].name);
        printf("Designation: %s\n", emp[i].designation);
        printf("Gross Salary: %.2f\n", gross_salary);
    }
    return 0;
}