#include <bits/stdc++.h>

using namespace std;
vector<vector<long long>>dp;

long long solve(vector<int>& nums, int idx, int n, int m, int k){
    if(idx + m > n || k == 0) {
        return 0;
    } 
    if(dp[idx][k] != -1)return dp[idx][k];

    long long result1 = solve(nums, idx + m, n, m, k - 1) + accumulate(nums.begin() + idx,  nums.begin() + idx + m , 0LL);
    long long result2 = solve(nums, idx + 1,n,m,k);

    return dp[idx][k] = max(result1, result2);
}

int main(){

    int n, m, k;
    vector<int> nums;
    
    cin>>n>>m>>k;

    for(int i = 0;i<n;i++){
        int temp;
        cin>>temp;
        nums.push_back(temp);
    }
    dp.assign(n,vector<long long>(k+1,-1));

    cout<<solve(nums,0,n,m,k)<<endl;



    return 0;
}