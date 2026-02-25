#include <iostream>
using namespace std;

int ReadIntNumber()
{
    int SearchNumber = 0;

    cout << "Enter Number to Search: ";
    cin >> SearchNumber;

    return SearchNumber;
}


void PrintArrayData(const int arr[], int length)
{
    cout << "Array Data is: { ";

    for (int i = 0; i < length; i++)
        cout << arr[i] << " ";

    cout << "} \n\n";
}


void SearchNumberInArray(int SearchNumber, const int arr[], int length)
{
    bool IsFound = false;

    for (int i = 0; i < length; i++)
    {
        cout << "Iteration Number: " << i + 1 << "\n";

        if (arr[i] == SearchNumber)
        {
            cout << "\nThe Number (" << SearchNumber << ") is found at index >> " << i << "\n\n";

            IsFound = true;
            break;
        }
    }

    if (!IsFound)
        cout << "\nThe Number is NOT Found in the Array.\n";
}


int main()
{
    int arr[] = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25 };

    int length = sizeof(arr) / sizeof(arr[0]);

    PrintArrayData(arr, length);

    SearchNumberInArray(ReadIntNumber(), arr, length);

    return 0;
}