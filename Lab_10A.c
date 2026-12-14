#include<stdio.h>
struct participant
{
 char name[50];
 int id;
 float marks;
};
void main()
{
 struct participant p[50];
 int n,i;
 float sum=0,avg;
 printf("Enter the number of participants:");
 scanf("%d",&n);
 for(i=0;i<n;i++)
 {
  printf("\nEnter the details of the participants:");
  printf("Enter Name:");
  scanf("%s",p[i].name);
  printf("Enter Enrollment ID:");
  scanf("%d",&p[i].id);
  printf("Enter the exam score:");
  scanf("%f",&p[i].marks);
  sum=sum+p[i].marks;
 }
 avg=sum/n;
 printf("\nBatch Avarage score is =%0.2f\n",avg);
 printf("\nParticipants Eligible for distinction:\n");
 printf("Name\t\tEntrollment ID\tScore\n");
 for(i=0;i<n;i++)
 {
  if(p[i].marks>avg)
  {
   printf("%s\t\t%d\t\t%.2f\n",p[i].name,p[i].id,p[i].marks);
  }
 }
}
