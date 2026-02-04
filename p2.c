//program to demonstrate Nested structure 
#include <stdio.h>
typedef struct 
    {
      float maths;
      float cp;
      float Linux;
    }subject;
    typedef struct 
    {
        int id;
        char name[20];
        subject marks;
    }student;
int main() 
{
   student s1={101,"geetha",{90,80,100}};
   student s2={102,"sindhu",{90,80,100}};
   printf("ENTER STUDENT 1 DETAILS");
   printf("ID NO%dname%sMATHS%fcp%flinux%f",s1.id,s1.name,s1.marks:maths,s1.marks:cp,s1.marks:linux);
  printf("ENTER STUDENT 2 DETAILS");
  printf("ID NO%dname%sMATHS%fcp%flinux%f",s2.id,s2.name,s2.marks:maths,s2.marks:cp,s2.marks:linux);
   return 0;
}
