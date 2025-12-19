#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter elements number of array: ";
    cin >> n;
    int a[n];
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int max_count = 0;
    int max_val;
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
        {
            if (a[i] == a[j])
            {
                count++;
            }
        }
        if (count > max_count)
        {
            max_count = count;
            max_val = a[i];
        }
    }
    cout <<"Max repeated number: "<< max_val<<endl;
    return 0;
}