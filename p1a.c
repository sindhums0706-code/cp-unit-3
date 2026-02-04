p1a.c //program using the structure and access it members
#include <stdio.h>
struct student
{
    int id;
    char name[20];
    float marks;
};
int main() 
{
   struct student s1={101,"Geetha",90.5};
   struct student s2={102,"Sindhu",91.5};
   printf("Student Details");
   printf("ID NO:%d\nNAME:%s\nMARKS:%f\n",s1.id,s1.name,s1.marks);
   printf("ID NO:%d\nNAME:%s\nMARKS:%f\n",s2.id,s2.name,s2.marks);
    return 0;
}
