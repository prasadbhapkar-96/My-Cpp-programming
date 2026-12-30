#include <iostream>
using namespace std;

int waterTrapped(int heights[], int n)
{
    int leftmax[20000], rightmax[20000];

    leftmax[0] = heights[0];
    rightmax[n - 1] = rightmax[n - 1];

    for (int i = 1; i < n; ++i)
    {
        leftmax[i] = max(leftmax[i - 1], heights[i - 1]);
    }
    for (int i = n - 2; i >= 0; --i)
    {
        rightmax[i] = max(rightmax[i + 1], heights[i + 1]);
    }
    int watertrapped = 0;
    for (int i = 0; i < n; ++i)
    {
        int currWater = min(rightmax[i], leftmax[i]) - heights[i];
        if (currWater > 0)
        {
            watertrapped += currWater;
        }
    }
    return watertrapped;
}

int main()
{
    int heights[] = {4, 2, 0, 6, 3, 2, 5};
    int n = sizeof(heights) / sizeof(int);
    int watertrapped = waterTrapped(heights, n);
    cout << "Water Trapped : " << watertrapped << " litres";
}