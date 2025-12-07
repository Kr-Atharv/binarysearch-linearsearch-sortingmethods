#include <iostream>
using namespace std;
void bubble(int n, int arr[])
{
    for (int i = n - 1; i > 0; i--)
    {

        for (int j = 0; j <= i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void insertion(int n, int arr[])
{
    for (int i = 0; i <= n - 1; i++)
    {
        int j = i;
        while (j > 0 && arr[j - 1] > arr[j])
        {
            int temp1 = arr[j];
            arr[j] = arr[j - 1];
            arr[j -1] = temp1;
            j--;
        }
    }
}
void selction(int n, int arr[])
{
    for (int i = 0; i <= n - 2; i++)
    {
        int min = i;
        for (int j = i; j <= n - 1; j++)
        {
            if (arr[min] > arr[j])
            {
                min = j;
            }
        }
        int temp3 = arr[i];
        arr[i] = arr[min];
        arr[min] = temp3; // this should have been outside j block
    }
}