//program to acess structure members using pointers to structure
#include<stdio.h>
struct student  
{
    int id;
    char name[20];
    float marks;
};
int main()
{
    struct student s1={101,"SINDHU",95.7};
    struct student s2={102,"GEETHA",94.7};
    struct student*ptr;
    ptr=&s1;
    printf("Student 1 Details\nID:%d\nNAME:%s\nMARKS:%f\n\n",ptr->id,ptr->name,ptr->marks);
    ptr=&s2;
    printf("Student 2 Details\nID:%d\nNAME:%s\nMARKS:%f\n\n",ptr->id,ptr->name,ptr->marks);
     return 0;
}
