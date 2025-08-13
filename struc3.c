#include<stdio.h>
#include<string.h>
int main()
{
   typedef struct cricketer{
    char name[50];
     int age;
     int matches;
   }cricketer; 
   cricketer arr[2];
    for(int i=0;i<2;i++){
        scanf("%s\n",arr[i].name);
        scanf("%d\n",&arr[i].age);
        scanf("%d",&arr[i].matches);
    }
    for(int i=0;i<2;i++){
       printf("%s",arr[i].name);
        printf("%d",arr[i].age);
        printf("%d",arr[i].matches);
    }
}