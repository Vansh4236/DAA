#include <stdio.h>
int parent[100];
int find(int i)
{
    while (parent[i] != i)
        i = parent[i];
    return i;
}
void union_set(int i, int j)
{
    int a = find(i);
    int b = find(j);
    parent[a] = b;
}
int main()
{
    int V, E;
    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &V, &E);
    int u[100], v[100], w[100]; // store edges
    printf("Enter edges (u v weight):\n");
    for (int i = 0; i < E; i++)
    {
        scanf("%d %d %d", &u[i], &v[i], &w[i]);
    }
    for (int i = 0; i < V; i++)
    {
        parent[i] = i;
    }
    for (int i = 0; i < E - 1; i++)
    {
        for (int j = 0; j < E - i - 1; j++)
        {
            if (w[j] > w[j + 1])
            {
                int temp;
                temp = w[j];
                w[j] = w[j + 1];
                w[j + 1] = temp;
                temp = u[j];
                u[j] = u[j + 1];
                u[j + 1] = temp;
                temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }
    int cost = 0;
    printf("Edges in Minimum Spanning Tree:\n");
    for (int i = 0; i < E; i++)
    {
        int a = find(u[i]);
        int b = find(v[i]);
        if (a != b)
        { // if not creating cycle
            printf("%d -- %d == %d\n", u[i], v[i], w[i]);
            cost += w[i];
            union_set(a, b);
        }
    }
    printf("Minimum Cost = %d\n", cost);
    return 0;
}