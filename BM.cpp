#include<iostream>
using namespace std;

int main()
{
    int mat[5][5];
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            cin>>mat[i][j];
        }
    }
    
    int row=0;
    int col=0;
    
     for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            if(mat[i][j]==1)
            {
                row=i;
                col=j;
                break;
            }
        }
    }
    
    int ans=abs(row+1-3)+abs(col+1-3);
    
    cout<<ans;
    
}