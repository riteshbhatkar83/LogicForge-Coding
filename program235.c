#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{    
    char Arr[100];

    printf("Enter string : \n ");
    //scanf("%[^'\n']s",Arr);  
    fgets(Arr,sizeof(Arr),stdin);   //reverse reading   //accept the string from stdin of size 100 in Arr
    

    printf("%s\n",Arr);

     return EXIT_SUCCESS;
}

