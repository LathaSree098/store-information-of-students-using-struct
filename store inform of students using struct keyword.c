#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Student
{
    char* name;
    int roll_number;
    int age;
};
int main()
{
    int n = 3;
    struct Student student[n];
    student[0].roll_number=1;
    student[0].name ="Dhanam";
    student[0].age=10;

    student[1].roll_number=2;
    student[1].name="Gangaraju";
    student[1].age=11;
  
    student[2].roll_number=3;
    student[2].name= "Radha";
    student[2].age=13;
    
    printf("Student Records:\n");
    for (int i=0;i<n;i++)
    {
        printf("\t Name:%s",student[i].name);
        printf("\t Roll Number:%d",student[i].roll_number);
        printf("\t  Age:%d \n",student[i].age);
    }
}
