//passing array structure to function
#include<stdio.h>
struct student
{ 
    int id;
    char name[20];
};
void display (struct student*s)
  {
      printf("ID:%d\nname:%s\n",s->id,s->name);
  }
   int main()
   {
       struct student s1={101,"Geetha"};
       struct student s2={102,"sindhu"};
       display(&s1);
       display(&s2);
       return 0;
   }
