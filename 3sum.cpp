# include<iostream>
# include<vector>
# include<algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>answers;
        for (int i=0;i<n;i++)
        {
            if(i>0 && nums[i]==nums[i-1])
            {
                continue;
            }
            vector<int>arr;
            int k=n-1;
            int j=i+1;
            while(j<k)
            {
               int sum=nums[i]+nums[j]+nums[k]; 
               if(sum>0)
               {
                k--;
               }
               else if(sum<0)
               {
                j++;
               }
               else
               {
                arr.push_back(nums[i]);
                arr.push_back(nums[j]);
                arr.push_back(nums[k]);
                answers.push_back(arr);
                arr.clear();
                j++;k--;
                while(j<k && nums[j]==nums[j-1])
                {
                    j++;
                }
                while (j<k && nums[k]==nums[k+1])
                {
                    k--;
                }
                
               }
           }
        }
        return answers;
    }
};

int main()
{
    vector<int>input = {-1,0,1,2,-1,-4};
    Solution s;
    vector<vector<int>>answer = s.threeSum(input);
    for(int i=0;i<answer.size();i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<answer[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}