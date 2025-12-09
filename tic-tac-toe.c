#include <stdio.h>

int logic(char (*pos)[3][3], int idx, char player); // Function prototype
void display(char (*board)[3][3]);                  // Function prototype

void main()
{
       
    char x[3][3];                                                 // main
    int count = 2;                                                // decide turn
    int idx;                                                      // user index
    int result = 0;                                               // 1.put value 2.cheak winner
    char index[] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'}; // print framwork
    int index_count = 0;                                          // index index_number
restart:                                                          // in goto statement we can not declar any variable inside it.
    count = 2;

    // first outlook provide
    index_count = 0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            x[i][j] = index[index_count];
            index_count++;
        }
        printf("\n");
    } // end here

    display(&x); // show board on every move

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (count % 2 == 0) // decide turn
            {                   //'X' turn

                printf("X turn Enter Index Number:- ");
                scanf("%d", &idx);
                result = logic(&x, idx, 'X'); // put value in index , cheak winner
                if (result == 1)              // if winner
                {
                    display(&x);  // show board
                    goto restart; // start again
                }
            }
            else
            { // "O" turn
                display(&x);
                printf("O turn Enter Index Number:- ");
                scanf("%d", &idx);
                result = logic(&x, idx, 'O');
                if (result == 1)
                {
                    display(&x);
                    goto restart;
                }
                display(&x);
            }
            count++; // next turn
        }
    }

}

int logic(char (*pos)[3][3], int idx, char player)
{
    switch (idx)
    {
    case 1: // if index is 1 =>
        (*pos)[0][0] = player;
        break;
    case 2:
        (*pos)[0][1] = player;
        break;
    case 3:
        (*pos)[0][2] = player;
        break;
    case 4:
        (*pos)[1][0] = player;
        break;
    case 5:
        (*pos)[1][1] = player;
        break;
    case 6:
        (*pos)[1][2] = player;
        break;
    case 7:
        (*pos)[2][0] = player;
        break;
    case 8:
        (*pos)[2][1] = player;
        break;
    case 9:
        (*pos)[2][2] = player;
        break;
    }
    // Cheak Winner
    if ((*pos)[0][0] == player && (*pos)[0][1] == player && (*pos)[0][2] == player)
    {
        printf("\n:::::::::::::::::::::::::::\n");
        printf("%c is Winner", player);
        printf("\n:::::::::::::::::::::::::::\n");
        return 1;
    }
    else if ((*pos)[1][0] == player && (*pos)[1][1] == player && (*pos)[1][2] == player)
    {
        printf("\n:::::::::::::::::::::::::::\n");
        printf("%c is Winner", player);
        printf("\n:::::::::::::::::::::::::::\n");
        return 1;
    }
    else if ((*pos)[2][0] == player && (*pos)[2][1] == player && (*pos)[2][2] == player)
    {
        printf("\n:::::::::::::::::::::::::::\n");
        printf("%c is Winner", player);
        printf("\n:::::::::::::::::::::::::::\n");
        return 1;
    }
    else if ((*pos)[0][0] == player && (*pos)[1][0] == player && (*pos)[2][0] == player)
    {
        printf("\n:::::::::::::::::::::::::::\n");
        printf("%c is Winner", player);
        printf("\n:::::::::::::::::::::::::::\n");
        return 1;
    }
    else if ((*pos)[0][1] == player && (*pos)[1][1] == player && (*pos)[2][1] == player)
    {
        printf("\n:::::::::::::::::::::::::::\n");
        printf("%c is Winner", player);
        printf("\n:::::::::::::::::::::::::::\n");
        return 1;
    }
    else if ((*pos)[0][2] == player && (*pos)[1][2] == player && (*pos)[2][2] == player)
    {
        printf("\n:::::::::::::::::::::::::::\n");
        printf("%c is Winner", player);
        printf("\n:::::::::::::::::::::::::::\n");
        return 1;
    }
    else if ((*pos)[0][0] == player && (*pos)[1][1] == player && (*pos)[2][2] == player)
    {
        printf("\n:::::::::::::::::::::::::::\n");
        printf("%c is Winner", player);
        printf("\n:::::::::::::::::::::::::::\n");
        return 1;
    }
    else if ((*pos)[0][2] == player && (*pos)[1][1] == player && (*pos)[2][0] == player)
    {
        printf("\n:::::::::::::::::::::::::::\n");
        printf("%c is Winner", player);
        printf("\n:::::::::::::::::::::::::::\n");
        return 1;
    }
}

void display(char (*board)[3][3])
{
    printf("\n\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("\t %c", (*board)[i][j]);
        }
        printf("\n\n");
    }
}