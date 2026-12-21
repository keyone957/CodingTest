#include <algorithm>
#include <deque>
#include <functional>
#include <iostream>
#include <iterator>
#include <list>
#include <map>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <vector>
#include <unordered_set>
#include<unordered_map>
#include<math.h>
#include<cstring>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    //3개의 코딩 실력의 합이 0이 되도록 하는 경우의 수 출력

    int n;
    cin >> n;
    vector<int> inputArr;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        inputArr.push_back(a);
    }
    sort(inputArr.begin(), inputArr.end());
    int left=0;
    int mid=left+1;
    int right=n-1;
    long long answer = 0;
    while (left < n)
    {
        while (mid < right)
        {
            int cur = inputArr[left] + inputArr[mid] + inputArr[right];

           /* if (cur == 0)
            {
                if (inputArr[mid] == inputArr[right])
                {
                    int sameCnt = right - mid+1;
                    answer += sameCnt;
                    mid += sameCnt;
                }
                else
                {
                    answer++;
                    mid++;
                }
            }*/
            if (cur == 0)
            {
                if (inputArr[mid] == inputArr[right])
                {
                    long long count = right - mid + 1;
                    answer += count * (count - 1) / 2;
                    break;
                }

                int midValue = inputArr[mid];
                int rightValue = inputArr[right];

                long long midCount = 0;
                long long rightCount = 0;

                while (mid < right && inputArr[mid] == midValue)
                {
                    mid++;
                    midCount++;
                }

                while (right >= mid && inputArr[right] == rightValue)
                {
                    right--;
                    rightCount++;
                }

                answer += midCount * rightCount;
            }
            else if (cur < 0)
            {
                mid++;
            }
            else
            {
                right--;
            }
        }
        left++;
        mid = left + 1;
        right = n - 1;
    }

    cout << answer;
}