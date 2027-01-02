#include<stdio.h>
#include<stdlib.h>

void Display(char *str) //char * str = &Arr[0];
//Array is internaly treated as pointer//using a pointer (char *str) instead of array notation (char str[]).
{
    printf("%s\n",str);
}

int main()
{   
   
    char Arr[] = "Ganesh"; 

    Display(Arr);  //Display(&Arr[0]);

    return EXIT_SUCCESS;
}


//call by address

//str points to index 0 (G). str->100

// printf("%s\n", str);
// 1. Reads G at 100
// 2. Reads a
// 3. Reads n
// 4. Reads e
// 5. Reads s
// 6. Reads h
// 7. Finds \0 and stops.
   
//    Ganesh





















//logic baher
//0