#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<int> left(n);
    vector<int> right(n);

    stack<int> s;

    // Previous Smaller Element
    for(int i = 0; i < n; i++)
    {
        while(!s.empty() && arr[s.top()] >= arr[i])
        {
            s.pop();
        }

        if(s.empty())
        {
            left[i] = -1;
        }
        else
        {
            left[i] = s.top();
        }

        s.push(i);
    }

    while(!s.empty())
    {
        s.pop();
    }

    // Next Smaller Element
    for(int i = n - 1; i >= 0; i--)
    {
        while(!s.empty() && arr[s.top()] >= arr[i])
        {
            s.pop();
        }

        if(s.empty())
        {
            right[i] = n;
        }
        else
        {
            right[i] = s.top();
        }

        s.push(i);
    }

    vector<int> ans(n + 1, 0);

    for(int i = 0; i < n; i++)
    {
        int len = right[i] - left[i] - 1;

        if(ans[len] < arr[i])
        {
            ans[len] = arr[i];
        }
    }

    for(int i = n - 1; i >= 1; i--)
    {
        if(ans[i] < ans[i + 1])
        {
            ans[i] = ans[i + 1];
        }
    }

    for(int i = 1; i <= n; i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}