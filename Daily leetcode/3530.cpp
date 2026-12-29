// LeetCode 3530. Maximum Profit from Valid Topological Order in DAG
#include <bits/stdc++.h>
using namespace std;
class Solution{public:int maxProfit(int n,vector<vector<int>>&edges,vector<int>&score){vector<int>pre(n,0);for(auto&e:edges)pre[e[1]]|=(1<<e[0]);int N=1<<n;vector<int>dp(N,-1000000000);dp[0]=0;for(int mask=0;mask<N;++mask){if(dp[mask]<0&&mask)continue;int pos=__builtin_popcount((unsigned)mask)+1;for(int v=0;v<n;++v){if(mask&(1<<v))continue;if((pre[v]&mask)!=pre[v])continue;int nm=mask|(1<<v);dp[nm]=max(dp[nm],dp[mask]+score[v]*pos);}}return dp[N-1];}};
