#include<stdio.h>
#include<stdlib.h>

void Display(char str[])  //char → The data type. It stores characters.
                          //str[] → An array-like parameter that receives the string's address.
{
    printf("%s\n",str);
}

int main()
{   
   
    char Arr[] = "Ganesh"; 

    Display(Arr);  //Display(100);We are passing the address of the first element of the array.//Display(&Arr[0]);

    return EXIT_SUCCESS;
}

//str can access the same string stored in Arr.




















//logic baher
//0