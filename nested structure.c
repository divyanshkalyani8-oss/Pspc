#include <stdio.h>
struct date
{
    int day;
    int month;
    int year;
};
struct student
{
    int roll;
    char name[20];
    struct date dob;
};
int main()
{
    struct student s;
    printf("Enter roll number: ");
    scanf("%d", &s.roll);
    printf("Enter name: ");
    scanf("%s", s.name);
    printf("Enter date of birth: ");
    scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);
    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Date of Birth = %d/%d/%d", s.dob.day, s.dob.month, s.dob.year);
    return 0;
}
