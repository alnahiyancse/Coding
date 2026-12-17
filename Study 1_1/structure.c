#include<stdio.h>
structure Student
{
    char name[50];
    int roll;
    float cgpa;
};
int main()
{
    struct student s1,s2;
    s1.roll=47;
    printf("roll=%d\n",s1.roll);
    printf("Size of s1=%d\n",sizeof(s1));
    return 0;
}