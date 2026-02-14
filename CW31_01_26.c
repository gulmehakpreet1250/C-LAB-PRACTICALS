//Q1. Printing the sum of the number of itself
#include <stdio.h>
int main()
{
    int a;
    printf("Number Entered: \n");
    scanf("%d", &a);
    printf("%d \n", a);
    printf("Sum of the number to number itself is: \n");
    printf("%d", a + a);
    return 0;
}

//Q2. Printing the input 
#include <stdio.h>
int main()
{
    int a;
    printf("Number Entered: \n");
    scanf("%d", &a);
    printf("%d \n", a);
    return 0;
}
//Input: 9213456789010123456789012 Output: -1

//Q3. Sum of two numbers
#include <stdio.h>
int main()
{
    int num1, num2, Sum;
    printf("Number Entered are: \n");
    scanf("%d %d", &num1, &num2);
    Sum=num1 + num2;
    printf("%d", Sum);
    return 0;
}

//Q4. Average of five numbers
#include <stdio.h>
int main()
{
    int num1, num2, num3, num4, num5, Sum, avg;
    printf("The Average of the numbers entered are: \n");
    scanf("%d %d %d %d %d", &num1, &num2, &num3, &num4, &num5);
    Sum = num1 + num2 + num3 + num4 + num5;
    avg = Sum / 5;
    printf("%d", avg);
    return 0;
}

//Q5. Printing the number of characters in a string and a num
#include <stdio.h>
int main()
{
    int a;
    char ch[7];
    scanf("%d %s", &a, &ch); // Add spaces in vs cautiously, wfatal errors
    printf("\n %d", a);
    printf("\n %s", ch); 
    return 0;
}

//C-LAB-PRACTICALS

//Q6. Printing a number, a character and then a number
#include <stdio.h>
int main()
{
    int a;
    char ch;
    int b;
    scanf("%d %c %d", &a, &ch, &b);
    printf("\n %d", a);
    printf("\n %c", ch);
    printf("\n %d", b);
    return 0;
}

//Q7. Conversion of Celcius to Farenheit
#include <stdio.h>
int main()
{
    float cel, far;
    scanf("%f", &cel);
    far = (cel * 1.8) + 32;
    printf("\n Far is: %.2f", far); //(if you do not put.2f it will simply round off to 6 places as float values always round off to 6 places.)
    return 0;
}

// Q8. Swapping the two numbers
#include <stdio.h>
int main()
{
    int a, b, c;
    scanf("%d %d", &a, &b);
    printf("\n %d", a);
    printf("%d", b);
    c = a;
    a = b;
    printf("\n %d", a);
    printf("%d", c);
    return 0;
}

//Q9. Swapping two variables with third variable
#include <stdio.h>
int main()
{
    char a, b, c;
    scanf("%c %c", &a, &b);
    printf("\n %c", a);
    printf("%c", b);
    c = a;
    a = b;
    printf("\n %c", a);
    printf("%c", c);
    return 0;
}

//Q10. Swapping the variables without the third variable
#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("%d", a);
    printf("%d", b);
    return 0;
}