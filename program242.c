#include<stdio.h>
#include<stdlib.h>

void Display(char *str)
{
    while(*str != '\0')                  
    {
        printf("%c\n",*str);
         str++;
    }   
}

int main()
{   
    char Arr[100];

    printf("Enter string : ");
    scanf("%[^'\n']s",Arr); 

    Display(Arr);  

    return EXIT_SUCCESS;
}

//string labrary
//String Traversal using Pointers in C.
