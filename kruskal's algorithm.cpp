#include<iostream>
using namespace std;
int main()
{
    int n,e;
    cout<<"Enter no. of vertices=";
    cin>>n;
    cout<<"Enter no. of edges(sorted)";
    cin>>e;
    int u[100],v[100],w[100];
    cout<<"Enter edges and its weight";
    for(int i=0;i<e;i++)
        cin>>u[i]>>v[i]>>w[i];

    int comp[100];
    for(int i=0;i<n;i++)
        comp[i]=i;
    int mstweight=0,count=0;
    cout<<"Edges selected for MST\n";
    for(int i=0;i<e && count<n;i++)
        {
            int a=u[i];
            int b=v[i];
            if (comp[a]!=comp[b])
            {
                cout<<a<<"_"<<b<<"weight"<<w[i]<<"\n";
                mstweight=mstweight+w[i];
                count++;
                int oldC=comp[b];
                int newC=comp[a];
                for(int k=0;k<n;k++)
                    if (comp[k]==oldC)
                        comp[k]=newC;
            }
        }
    cout<<"Total MST Weight="<<mstweight<<"\n";
    return 0;
}
