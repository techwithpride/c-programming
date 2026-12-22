/*City connectivity Analyser */

#include <stdio.h> 
#include <string.h> 
char city[10][15]; 
int adj[10][10], vis[10], n, i, j; 

int idx(char s[]) { 
for (i = 0; i < n; i++) 
if (strcmp(city[i], s) == 0) return i; 
return -1; 
} 

void dfs(int v) { 
 int k; 
 vis[v] = 1; 
 for (k = 0; k < n; k++) { 
   if (adj[v][k] && !vis[k]) { 
    printf(" -> %s", city[k]); 
    dfs(k); 
   } 
 } 
}  
 
 
int main() { 
    int ch, e, u, v; 
    char s1[15], s2[15];  
 
    while (1) { 
        printf("\n1.Create  2.Display  3.Reachable  4.Check Path  5.Exit\nChoice: "); 
        scanf("%d", &ch); 
 
        if (ch == 1) { 
            printf("No. of cities: "); 
            scanf("%d", &n); 
            printf("Enter %d city names:\n", n); 
            for (i = 0; i < n; i++) scanf("%s", city[i]); 
            for (i = 0; i < n; i++) 
                for (j = 0; j < n; j++) adj[i][j] = 0; 
            printf("No. of roads: "); 
            scanf("%d", &e); 
            printf("Enter pairs (City1 City2):\n"); 
            for (i = 0; i < e; i++) { 
                scanf("%s %s", s1, s2); 
                u = idx(s1); v = idx(s2); 
                if (u != -1 && v != -1) adj[u][v] = adj[v][u] = 1; 
            } 
        } 
        else if (ch == 2) { 
            for (i = 0; i < n; i++) { 
                printf("\n%s: ", city[i]); 
                for (j = 0; j < n; j++) printf("%d ", adj[i][j]); 
            } 
            printf("\n"); 
        } 
        else if (ch == 3 || ch == 4) { 
            for (i = 0; i < n; i++) vis[i] = 0; 
            if (ch == 3) { 
                printf("Start city: "); 
                scanf("%s", s1); 
                u = idx(s1); 
                printf("Reachable: %s", s1); 
                if (u != -1) dfs(u); 
                printf("\n"); 
            } else { 
                printf("Enter 2 cities: "); 
                scanf("%s %s", s1, s2); 
                u = idx(s1); v = idx(s2); 
                printf("Path: %s", s1); 
                if (u != -1) dfs(u); 
                if (v != -1 && vis[v]) printf("\nConnected: YES\n"); 
                else printf("\nConnected: NO\n"); 
            } 
        } 
        else{
          break; 
        } 
    }
    return 0; 
}