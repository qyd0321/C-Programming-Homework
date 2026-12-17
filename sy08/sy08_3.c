#include <stdio.h>
#include <stdlib.h>

int a[9];
int cnt = 0;


int check(int col, int row)
{
    for (int i = 1; i < col; i++)
    {
        
        if (a[i] == row)
            return 0;

        
        if (abs(a[i] - row) == abs(i - col))
            return 0;
    }

    return 1;
}


int unique()
{
    int b[8][9];

    for (int c = 1; c <= 8; c++)
    {
        int r = a[c];

        b[0][c] = r;             
        b[1][9 - r] = c;         
        b[2][9 - c] = 9 - r;     
        b[3][r] = 9 - c;         

        b[4][c] = 9 - r;         
        b[5][9 - c] = r;         
        b[6][r] = c;             
        b[7][9 - r] = 9 - c;     
    }

    
    for (int i = 1; i < 8; i++)
    {
        for (int j = 1; j <= 8; j++)
        {
            if (b[i][j] < a[j])
                return 0;

            if (b[i][j] > a[j])
                break;
        }
    }

    return 1;
}
void dfs(int col)
{
    if (col == 9)
    {
        if (unique())
        {
            printf("No%d:", ++cnt);

            for (int i = 1; i <= 8; i++)
                printf("%d ", a[i]);

            printf("\n");
        }

        return;
    }

    for (int row = 1; row <= 8; row++)
    {
        if (check(col, row))
        {
            a[col] = row;
            dfs(col + 1);
        }
    }
}

int main()
{
    dfs(1);

    return 0;
}