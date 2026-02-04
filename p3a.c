
//program to store and display multiple students records using array of structure
#include<stdio.h>
struct student
{   int id;
    char name[20];
    float marks;
};
int main()
{   
    struct student s1[2]={{101,"SINDHU",95.7},{102,"GEETHA",94.7}};
    for(int i=0;i<2;i++)
    { 
        printf("ID: %d\n NAME: %s\n MARKS: %f\n",s1[i].id,s1[i].name,s1[i].marks);
    }
    return 0;  
 }
