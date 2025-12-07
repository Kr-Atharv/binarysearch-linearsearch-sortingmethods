#include <iostream>
using namespace std;
int main()
{
    int key, mid, k;
    int found = 0;
    cin >> k;
    int arr[6] = {2, 3, 4, 5, 7, 8};
    int n = 6;
    int low = 0;
    int high = n - 1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (arr[mid] == k)
        {
            cout << "found at index " << mid;
            found = 1;
            break;
        }
        if (arr[mid] < k)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    if (found == 0)
    {
        cout << "notfound";
    }
}
