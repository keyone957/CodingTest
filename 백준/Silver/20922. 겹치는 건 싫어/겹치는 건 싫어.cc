
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    vector<int> nums(N);
    for(int i=0;i<N;i++)
    {
        cin >> nums[i];
    }

    int answer=0;
    int left=0;
    int right=0;
    unordered_map<int,int> cnt;

    while(right<N)
    {
        cnt[nums[right]]++;

        while(cnt[nums[right]]>K)
        {
            cnt[nums[left]]--;
            if(cnt[nums[left]]==0)
            {
                cnt.erase(nums[left]);
            }
            left++;
        }

        answer=max(answer,right-left+1);
        right++;
    }

    cout << answer << '\n';

    return 0;
}
