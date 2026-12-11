#include<iostream>
using namespace std;
#define MAX 20
int main()
{
    int n,start;
    int adj[MAX][MAX];
    int visited[MAX];
    int st[MAX];

    int top=-1;
    cout<<"Enter no of vertices";
    cin>>n;
    cout<<"Enter adjacency matrix\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin>>adj[i][j];
    cout<<"enter starting vertex";
    cin>>start;

    for(int i=0;i<n;i++)
        visited[i]=0;

    st[++top]=start;
    visited[start];

    cout<<"DFS traversal";
    while(top!=-1)
        {
            int node=st[top--];
            cout<<node<<" ";
            for(int i=0;i<n;i++)
                if(adj[node][i]==1&& !visited[i])
                {
                    st[++top]=i;
                    visited[i]=1;
                }
        }
return 0;
}
