#include<stdio.h>
#include<stdlib.h>

void Display(char *str)//Array is internaly treated as pointer
{
    printf("%s\n",str);
}

int main()
{   
    char Arr[100];
    //It can store up to 99 characters plus the null character \0.

    printf("Enter string : ");
    scanf("%[^\n]s",Arr); //Accept characters until the user presses Enter.

    Display(Arr);  

    return EXIT_SUCCESS;
}


//call by address





















//logic baher
//0