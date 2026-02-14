#include <stdio.h>
#include <stdbool.h>
int main(){
    int a;
    float f;
    char ch;
    char st[20];
    double d;
    bool flag=true;

    scanf("\n%d", &a);
    scanf("\n%f", &f);
    scanf("\n%c", &ch);
    scanf("\n%lf", &d);
    scanf("\n%s", &st);

    printf("\n%d", a);
    printf("\n%f", f);
    printf("\n%c", ch);
    printf("\n%lf", d);
    printf("\n%d", flag);
    printf("\n%s", st);
}

//fgets() when there is a space in the name
#include <stdio.h>
#include <stdbool.h>
int main()
{
    char name[20];
    fgets(name,20, stdin);
    printf("%s", name);
    return 0;
}