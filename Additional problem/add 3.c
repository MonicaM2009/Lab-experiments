#include <stdio.h>
#include <stdlib.h>

char board[3][3];

void initBoard()
{
    int i, j;
    char ch = '1';
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            board[i][j] = ch++;
        }
    }
}

void displayBoard()
{
    int i, j;
    printf("\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf(" %c ", board[i][j]);
            if (j < 2)
                printf("|");
        }
        printf("\n");
        if (i < 2)
            printf("---|---|---\n");
    }
    printf("\n");
}

int makeMove(int pos, char mark)
{
    int r, c;
    if (pos < 1 || pos > 9)
        return 0;
    r = (pos - 1) / 3;
    c = (pos - 1) % 3;
    if (board[r][c] == 'X' || board[r][c] == 'O')
        return 0;
    board[r][c] = mark;
    return 1;
}

int checkWin(char m)
{
    int i;
    for (i = 0; i < 3; i++)
    {
        if (board[i][0] == m && board[i][1] == m && board[i][2] == m)
            return 1;
        if (board[0][i] == m && board[1][i] == m && board[2][i] == m)
            return 1;
    }
    if (board[0][0] == m && board[1][1] == m && board[2][2] == m)
        return 1;
    if (board[0][2] == m && board[1][1] == m && board[2][0] == m)
        return 1;
    return 0;
}

int readMove(int player, char mark)
{
    char buf[30];
    int pos;
    printf("Player %d (%c), enter position (1-9): ", player, mark);
    if (fgets(buf, sizeof(buf), stdin) == NULL)
        exit(0);
    if (sscanf(buf, "%d", &pos) != 1)
        return 0;
    return pos;
}

int main()
{
    int player = 1, moves = 0;
    char mark;
    int pos;
    initBoard();
    while (1)
    {
        displayBoard();
        mark = (player == 1) ? 'X' : 'O';
        pos = readMove(player, mark);
        if (!makeMove(pos, mark))
        {
            printf("Invalid move. Try again.\n");
            continue;
        }
        moves++;
        if (checkWin(mark))
        {
            displayBoard();
            printf("Player %d (%c) wins!\n", player, mark);
            break;
        }
        if (moves == 9)
        {
            displayBoard();
            printf("It's a Draw!\n");
            break;
        }
        player = (player == 1) ? 2 : 1;
    }
    return 0;
}