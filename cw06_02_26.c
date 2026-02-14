#include <stdio.h>
int main()
{
    int grade;
    scanf("%d", &grade);
    if (90<=grade && grade<=100)
    printf("Grade: A");
    else if (80<=grade && grade<90)
    printf("Grade: b");
    else if (70<=grade && grade<80)
    printf("Grade: c");
    else if (60<=grade && grade<70)
    printf("Grade: c");
    else if (50<grade && grade<60)
    printf("Grade: c");
    else if (grade==50)
    printf("Grade: Pass");
    else
    printf("Grade: Fail");
    return 0;
}