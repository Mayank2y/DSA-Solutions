#include <iostream>
using namespace std;
// LINEAR SEARCH IN AN ARRAY

// bool find(int arr[], int size, int key)
// {
//     // linear search
//     for (int i = 0; i < size; i++)
//     {
//         if (arr[i]==key)
//         {
//             return 1;
//         }
//     }
//     // not present
//     return 0;
// }

int main()
{
    //     int arr[5]={1,3,5,7,8};
    //     int size=5;
    //     cout<<"Enter the key to find"<<endl;
    //     int key;
    //     cin>>key;
    //     if(find(arr, size, key))
    //     cout<<"Found"<<endl;
    //     else
    //     cout<<"Not found"<<endl;
    //     return 0;

    // ALTERNATE METHOD

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int size = 8;
    int key;
    cout << "Enter the key" << endl;
    cin >> key;

    bool flag = 0;
    // 0-> Not found
    // 1-> found

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            // Found
            flag = 1;
            break;
        }
    }

    if (flag == 1)
        cout << "Present" << endl;
    else
        cout << "Absent" << endl;
}