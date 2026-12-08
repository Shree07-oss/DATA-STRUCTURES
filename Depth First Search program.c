#include <stdio.h>
#define MAX 7
void dfs(int adj[][MAX], int n, int start, int visited[])
{
    int i;
    visited[start] = 1;
    for (i = 0; i < n; i++)
    {
        if (adj[start][i] && !visited[i])
        {
            dfs(adj, n, i, visited);
        }
    }
}
int main()
{
    int adj[MAX][MAX] = {
        {0,1,0,1,0,0,0},
        {1,0,1,1,0,1,1},
        {0,1,0,1,1,1,0},
        {1,1,1,0,1,0,0},
        {0,0,1,1,0,0,1},
        {0,1,1,0,0,0,0},
        {0,1,0,0,1,0,0}
    };
    int visited[MAX] = {0};
    int i, connected = 1;
    dfs(adj, MAX, 0, visited);
    for (i = 0; i < MAX; i++)
    {
        if (!visited[i])
        {
            connected = 0;
            break;
        }
    }
    if (connected)
        printf("Graph is Connected");
    else
        printf("Graph is Not Connected");
    return 0;
}
