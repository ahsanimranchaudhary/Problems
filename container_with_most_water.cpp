#include <iostream>
#include <vector>
#include <cmath>
#include <queue>

using namespace std;

class Solution
{
private:
    int distance(int x1, int y1, int x2, int y2)
    {
        int distance = sqrt(pow(x1 - x2, 2) + pow(y1 - y2, 2));
        return distance;
    };

public:
    int maxArea(vector<int> &height)
    {
        int n = height.size();
        priority_queue<int> pq;
        int area=1;
        for(int i=0,j=n-1;i<j;)
        {
            area=distance(i,0,j,0)*min(height[i],height[j]);
            pq.push(area);
            if(height[i]<height[j])
            {
                i++;
            }
            else if(height[i]>height[j])
            {
                j--;
            }
            else if(height[i]==height[j])
            {
                i++;
                j--;
            }
        }
        return pq.top();
    }
};

int main()
{
    Solution s;
    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int area = s.maxArea(height);
    cout << "area: " << area << "\n";
    return 0;
};