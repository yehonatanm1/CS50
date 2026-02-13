// Online C compiler to run C program online
#include <stdio.h>
int main(){
char letters[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m',
                    'n','o','p','q','r','s','t','u','v','w','x','y','z'};
int points[26] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};
 char player1[50];
 char player2[50];
 printf("enter word for player1:");
 scanf("%s",player1);
  printf ("enter word for player2:");
 scanf("%s",player2);
 int sum1 = 0;
 int sum2 = 0;
for(int i = 0;player1[i] != '\0';i++)
{
    char letter = player1[i];
    for (int j = 0;j<26;j++)
    {
        if (letter == letters[j])
        {
            sum1 += points[j];
        }
    }
}
for(int i = 0;player2[i] != '\0';i++)
{
    char letter = player2[i];
    for (int j = 0;j<26;j++)
    {
        if (letter == letters[j])
        {
            sum2 += points[j];
        }
    }
}
if (sum1> sum2)
{
    printf("player1 win");
}
else
{
  printf("player2 win");  
}
    
    
    return 0;
}
 
void temp (char hello[],int i)
{
char hello[i];

}
