//program using the type def with structure 
#include <stdio.h>
typedef struct 
    {
        int id;
        char name[20];
        float marks;
    }student;
int main() 
{
   student s1;
   student s2;
   printf("ENTER STUDENT 1 DETAILS");
   scanf("%d%s%f",&s1.id,&s1.name,&s1.marks);
  printf("ENTER STUDENT 2 DETAILS");
   scanf("%d%s%f",&s2.id,&s2.name,&s2.marks);
    return 0;
}
  
