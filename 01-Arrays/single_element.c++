
#include <iostream>
#include <vector>
using namespace std;

int majorityelement(vector<int>& arr)
{
    int n = arr.size();

    for (int i = 0; i < n; i++)
    {
        int count = 0;

        for (int j = 0; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                count++;
            }
        }

        if (count > n / 2)
        {
            return arr[i];
        }
    }

    return -1;
}

int main()
{
    int n;
    cout << "Enter the size of the array = ";
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << " of the array = ";
        cin >> arr[i];
    }
    
    cout << "Majority element = " << majorityelement(arr);

    return 0;
}
