#include <stdio.h>
struct student
{
    int roll;
    char name[20];
    float marks;
};
int main()
{
    struct student s;
    struct student *p;
    p = &s;
    printf("Enter roll number: ");
    scanf("%d", &p->roll);
    printf("Enter name: ");
    scanf("%s", p->name);
    printf("Enter marks: ");
    scanf("%f", &p->marks);
    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", p->roll);
    printf("Name = %s\n", p->name);
    printf("Marks = %.2f", p->marks);
    return 0;
}
