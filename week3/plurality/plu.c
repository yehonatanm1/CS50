#include <stdio.h>
#include <string.h>
int main(int argc,char *txt[])//argc - num of index in txt[], txt[] - when calling the func it enter to this arr
{
    int voters = 0;
    int votenum = argc -1;
    char vote[20];
    int voted[argc];
    int check = 0;
    int maxvotedindex = 0;
    int max = -1; 
    for (int k = 0;k<argc;k++){
        voted[k] = 0;
    }
    printf("Number of voter:");
    scanf("%d",&voters);

    for (int i = 0;i<voters;i++)
    {
        check = 0;
        
        printf("Vote: ");
        scanf("%s",vote);
        for (int j = 1;j<argc;j++)
        {
            if (strcmp(txt[j],vote) == 0)
            {
                voted[j-1]++;
                check = 1;
                break;

            }
        }
        if (!check)
        {
            printf("invalid vote\n");
            
        }
    }
        for (int i = 1;i<argc;i++)
        {
            if (voted[i-1]>max){
                max = voted[i-1];
                maxvotedindex = i-1;
            }
        }
        for (int i = 0; i < argc - 1; i++)
        {
            if (voted[i] == max)
            {
                printf("%s\n",txt[i + 1]); 
            }
        }
    
    return 0;
}
