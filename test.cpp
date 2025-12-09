#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void bucketsort(vector<int> &nums)
{
    int n = nums.size();
    int gap = n / 2;
    while (gap > 0)
    {

        for (int i = gap; i < n; i++)
        {
            int tmp = nums[i];
            int j = i - gap;
            while (j >= 0 && nums[j] > tmp)
            {
                nums[j + gap] = nums[j];
                j -= gap;
            }
            nums[j + gap] = tmp;
        }
        gap /= 2;
    }
}

int main()
{
    vector<int> nums = {9, -1, 8, 6, 2, 0};
    bucketsort(nums);
    for (int num : nums)
    {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}