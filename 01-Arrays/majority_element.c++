#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cout << "Enter the size of the array = ";
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cout<<"Enter the "<<(i+1)<<" elememt of the array = ";
        cin >> arr[i];
    }

    
    for (int i = 0; i < n ; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                count++;
            }
        }

        if (count == 1)
        {
            cout<< arr[i];
        }  
    }

    return 0;
}