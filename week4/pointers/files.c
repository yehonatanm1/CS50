#include <stdio.h>
int main(void)
{
     FILE* myfile = fopen("hello.txt","r");
     if (myfile  == NULL)
     {
        printf("error");
     }
     else{
        printf("%p",(void*) myfile);
     }
}