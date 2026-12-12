# include<iostream>
# include<string>

using namespace std;

class Solution {
public:
    string reverseVowels(string s) {
        int n = s.size();
        int i = 0;
        int k = n-1;
        while(i<k)
        {
            if((s[i]=='A'||s[i]=='a'||s[i]=='E'||s[i]=='e'||s[i]=='I'||s[i]=='i'||s[i]=='O'||s[i]=='o'||s[i]=='U'||s[i]=='u')&&(s[k]=='A'||s[k]=='a'||s[k]=='E'||s[k]=='e'||s[k]=='I'||s[k]=='i'||s[k]=='O'||s[k]=='o'||s[k]=='U'||s[k]=='u'))
            {
                swap(s[i],s[k]);
                i++;
                k--;
            }
            if(!(s[i]=='A'||s[i]=='a'||s[i]=='E'||s[i]=='e'||s[i]=='I'||s[i]=='i'||s[i]=='O'||s[i]=='o'||s[i]=='U'||s[i]=='u')&&(s[k]=='A'||s[k]=='a'||s[k]=='E'||s[k]=='e'||s[k]=='I'||s[k]=='i'||s[k]=='O'||s[k]=='o'||s[k]=='U'||s[k]=='u'))
            {
                i++;
            }
            if((s[i]=='A'||s[i]=='a'||s[i]=='E'||s[i]=='e'||s[i]=='I'||s[i]=='i'||s[i]=='O'||s[i]=='o'||s[i]=='U'||s[i]=='u')&&!(s[k]=='A'||s[k]=='a'||s[k]=='E'||s[k]=='e'||s[k]=='I'||s[k]=='i'||s[k]=='O'||s[k]=='o'||s[k]=='U'||s[k]=='u'))
            {
                k--;
            }
            if(!(s[i]=='A'||s[i]=='a'||s[i]=='E'||s[i]=='e'||s[i]=='I'||s[i]=='i'||s[i]=='O'||s[i]=='o'||s[i]=='U'||s[i]=='u')&&!(s[k]=='A'||s[k]=='a'||s[k]=='E'||s[k]=='e'||s[k]=='I'||s[k]=='i'||s[k]=='O'||s[k]=='o'||s[k]=='U'||s[k]=='u'))
            {
                k--;
                i++;
            }
        }
        return s;
    }
};

int main()
{
    Solution s;
    string a = s.reverseVowels("leetcode");
    cout<<a;
    return 0;
}