#include <stdio.h>
struct student
{
    int roll;
    float marks;
};
union data
{
    int roll;
    float marks;
};
int main()
{
    struct student s;
    union data u;
    s.roll = 101;
    s.marks = 85.5;
    printf("Structure:\n");
    printf("Roll = %d\n", s.roll);
    printf("Marks = %.2f\n", s.marks);
    u.roll = 101;
    printf("\nUnion:\n");
    printf("Roll = %d\n", u.roll);
    u.marks = 90.5;
    printf("Marks = %.2f\n", u.marks);
    return 0;
}
