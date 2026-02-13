#include <stdio.h>
#include <ctype.h>
int main ()
{
    char letters[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m',
                    'n','o','p','q','r','s','t','u','v','w','x','y','z'};
    char plaintxt[50];
    char ctxt[50];
    int key = 0;
    char kbuffer[10];
    printf("enter key: ");
    fgets(kbuffer, sizeof(kbuffer), stdin);  
    key = atoi(kbuffer);  
    if (key < 0)
    {
        printf("non accaptable argument");
        return 2;
    }
    key= key %26;

    int temp = 0;
    printf("enter your plain text: ");
    fgets(plaintxt, 50, stdin);
    for (int i = 0;plaintxt[i]!= '\0';i++)
    {
        if(isalpha(plaintxt[i]))
        {
            for (int j = 0;j<26;j++){
                if(plaintxt[i] == letters[j])
                {
                    temp = ((j+key)%26);
                    ctxt[i] = letters[temp];
                }
            }
        }
        
    }
    ctxt[strlen(plaintxt)] = '\0';
    printf("your encryted data is : %s",ctxt);
    return 0;


}