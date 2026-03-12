#include<iostream>
using namespace std;

int KSExactK(int w[],int v[],int n,int cap,int K)
{
    int dp[1001][101];

    for(int i=0;i<=cap;i++)
        {
            for(int j=0;j<=K;j++)
            {
                dp[i][j] = -1;
            }
        }

    dp[0][0] =0;

    for(int i=0;i<n;i++)
    {
        for(int j=cap;j>=w[i];j--)
        {
            for(int k=K;k>=1;k--)
            {
                if(dp[j-w[i]][k-1] != -1)
                {
                    int val = dp[j-w[i]][k-1] + v[i];

                    if(val > dp[j][k])
                    {
                        dp[j][k] = val;
                    }
                }
            }
        }
    }

    return dp[cap][K];
}

int main()
{
    int n,cap,K;

    cout<<"Enter items: ";
    cin>>n;

    int w[100],v[100];

    cout<<"Enter weights:\n";
    for(int i=0;i<n;i++)
    {
        cin>>w[i];
    }

    cout<<"Enter values:\n";
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }

    cout<<"Enter capacity: ";
    cin>>cap;

    cout<<"Enter K items: ";
    cin>>K;

    cout<<"Max value = "<<KSExactK(w,v,n,cap,K);

    return 0;
}
