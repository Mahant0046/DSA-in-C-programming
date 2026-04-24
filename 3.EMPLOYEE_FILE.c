#include <stdio.h>
#include <string.h>
struct employee
{
  int empno,salary;
  int da,total;
  char empname[40];
}s[100];
void main()
{
   int i,n;
   FILE *fp;
   char buff[100];
   fp=fopen("emp.txt","w");
   printf("enter the number of employees\n");
   scanf("%d",&n);
   fprintf(fp,"employee details\n");
   for(i=0;i<n;i++)
   {
      printf("enter the employee no\n");
      scanf("%d",&s[i].empno);
      printf("enter employee name\n");
      scanf("%s",s[i].empname);
      printf("enter employee salary\n");
      scanf("%d",&s[i].salary);
      printf("enter employee da\n");
      scanf("%d",&s[i].da);
      s[i].total=s[i].salary+(((s[i].da)*(s[i].salary))/100);
    }
   for(i=0;i<n;i++)
    {
   
     fprintf(fp,"\n%d\t%s\t%d\t%d\t%d\n",s[i].empno,s[i].empname,s[i].salary,s[i].da,s[i].total);
    }
    fclose(fp);
    fp=fopen("emp.txt","r");
   while(!feof(fp))
   {
      fscanf(fp,"%s",buff);
      printf("\t%s",buff);
   }
   fclose(fp);
}
