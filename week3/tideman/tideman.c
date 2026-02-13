#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// replacement for cs50 string
typedef char *string;

// Max number of candidates
#define MAX 9

// preferences[i][j] is number of voters who prefer i over j
int preferences[MAX][MAX];

// locked[i][j] means i is locked in over j
bool locked[MAX][MAX];

// Each pair has a winner, loser
typedef struct
{
    int winner;
    int loser;
} pair;

// Array of candidates
string candidates[MAX];
pair pairs[MAX * (MAX - 1) / 2];

int pair_count;
int candidate_count;

// Function prototypes
bool vote(int rank, string name, int ranks[]);
void record_preferences(int ranks[]);
void add_pairs(void);
void sort_pairs(void);
void lock_pairs(void);
void print_winner(void);

int main(int argc, string argv[])
{
    if (argc < 2)
    {
        printf("Usage: tideman [candidate ...]\n");
        return 1;
    }

    candidate_count = argc - 1;
    if (candidate_count > MAX)
    {
        printf("Maximum number of candidates is %i\n", MAX);
        return 2;
    }
    for (int i = 0; i < candidate_count; i++)
    {
        candidates[i] = argv[i + 1];
    }

    for (int i = 0; i < candidate_count; i++)
    {
        for (int j = 0; j < candidate_count; j++)
        {
            locked[i][j] = false;
        }
    }

    pair_count = 0;

    int voter_count;
    printf("Number of voters: ");
    scanf("%d", &voter_count);

    for (int i = 0; i < voter_count; i++)
    {
        int ranks[candidate_count];

        for (int j = 0; j < candidate_count; j++)
        {
            char name_buffer[100];
            printf("Rank %i: ", j + 1);
            scanf("%99s", name_buffer);
            string name = name_buffer;

            if (!vote(j, name, ranks))
            {
                printf("Invalid vote.\n");
                return 3;
            }
        }

        record_preferences(ranks);
        printf("\n");
    }

    add_pairs();
    sort_pairs();
    lock_pairs();
    print_winner();
    return 0;
}

bool vote(int rank, string name, int ranks[])
{
    for (int i = 0; i < candidate_count; i++)
    {
        if (strcmp(name, candidates[i]) == 0)
        {
            ranks[rank] = i;
            return true;
        }
    }
    return false;
}

void record_preferences(int ranks[])
{
    // TODO
    for(int i = 0; i < candidate_count; i++)
    {
        for(int j = i + 1; j < candidate_count; j++)
        {
            preferences[ranks[i]][ranks[j]]++;
        }
    }
    return;
}

void add_pairs(void)
{
        // TODO
    for(int i = 0;i<candidate_count;i++)
    {
       for(int j = 0;j<candidate_count;j++) 
       {
        if(i<j)
        {
        if(preferences[i][j]>preferences[j][i])

        {
            pairs[pair_count].winner= i;
            pairs[pair_count].loser= j;
            pair_count++;
        }
        if(preferences[i][j]<preferences[j][i])
        {
           pairs[pair_count].winner = j;
           pairs[pair_count].loser = i;
           pair_count++; 
        }

       }
        }
    }

    return;
}

void sort_pairs(void)
{
    for(int i = 0;i<pair_count-1;i++)
    {
        for(int j = 0;j<pair_count-i-1;j++)
        {
            int strength1 = preferences[pairs[j].winner][pairs[j].loser]-preferences[pairs[j].loser][pairs[j].winner];
            int strength2 = preferences[pairs[j+1].winner][pairs[j+1].loser] -preferences[pairs[j+1].loser][pairs[j+1].winner];
            if(strength1 < strength2)
            {
                pair temp = pairs[j];
                pairs[j] = pairs[j+1];
                pairs[j+1] = temp;
            }
        }
    }
    // TODO
    return;
}

void lock_pairs(void)
{
    // TODO
    for(int i = 0;i<pair_count;i++)
    {
        locked[pairs[i].winner][pairs[i].loser] = true;
    }
    return;
}

void print_winner(void)
{
    // TODO
    for(int i = 0;i<candidate_count;i++)
    {
        bool is_source = true;
        for(int j = 0;j<candidate_count;j++)
        {
            if(locked[j][i]){
                is_source = false;
                break;
         }
        }
        if(is_source){
            printf("%s",candidates[i]);
            return;
        }
    }
    return;
}
// לא אשקר היה קשה מאוד