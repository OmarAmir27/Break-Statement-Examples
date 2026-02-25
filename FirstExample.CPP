#include <iostream>

using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25};

    int length = sizeof(arr) / sizeof(arr[0]);

    int SearchNumber = 11;

    for (int i = 0; i < length; i++)
    {
        cout << "Iteration Number: " << i + 1 << "\n";

        if (arr[i] == SearchNumber)
        {
            cout << "\nThe Number (" << SearchNumber << ") is found at index >> " << i << "\n\n";
            break;
        }
    }
    
    return 0;
}