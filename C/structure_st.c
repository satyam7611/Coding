#include<stdio.h>
struct
      {
        char name[50];
        int marks;
        int rno;
      }st[5];
void main()
{
    int i;
    //printf("enter the number of student:");
    //scanf("%d",&n);
    printf("enter records of students:\n");
    for(i=0;i<5;i++)
    {
        printf("enter the student name:");
        scanf("%s",&st[i].name);
        printf("enter student marks:");
        scanf("%d",&st[i].marks);
        printf("enter the students rno:");
        scanf("%d",&st[i].rno);
    }
    printf("enter the student records\n");
    for(i=0;i<5;i++)
    {
        printf("name:%s\n",st[i].name);
        printf("marks:%d\n",st[i].marks);
        printf("rno:%d\n",st[i].rno);
    }
}