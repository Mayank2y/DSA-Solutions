#include <iostream>
using namespace std;

// Creating Max Heap
class Heap{
    public:
    int arr[101];
    int size;

    Heap()
    {
        size = 0;
    }

    // Insertion
    void insert(int value)
    {
        // Insert at correct index
        size += 1;            // for 1 based indexing
        int index = size;
        arr[index] = value;

        // Place the value at correct position
        while (index > 1)   // greater than 1 as then parent of index = 1 will be 0 but it is not a valid element
        {
            int parentIndex = index / 2;
            if (arr[parentIndex] < arr[index])  // Compare
            {
                swap(arr[parentIndex], arr[index]); // Swap
                index = parentIndex;    // Update index
            }
            else   break;   // Do nothing
        }
    }

    // Deletion
    int deleteValue()   // We can delete the root node only
    {
        int ans = arr[1];
        arr[1] = arr[size]; // Replace root node with the last node(value)
        size--; // Delete the last value
        
        // Now make sure heap property is satisfied-   Go Top to Down
        int index = 1;            // starting index
        while (index < size)
        {
            // Children index
            int left = 2 * index;
            int right = 2 * index + 1;
            
            // Now find maximum value among parent and child
            int largest = index;
            if (left <= size && arr[largest] < arr[left])
                largest = left;
            
            if (right <= size && arr[largest] < arr[right])
                largest = right;
             
            // Swap with the maximum value
            if (largest == index)
            {
                // Value is at correct place
                break;
            }
            else
            {
                swap(arr[index], arr[largest]);
                index = largest;    // update index
            }
        }
        return ans;
    }
};


int main()
{
    Heap h;
    h.arr[0] = -1;
    h.arr[1] = 100;
    h.arr[2] = 50;
    h.arr[3] = 60;
    h.arr[4] = 40;
    h.arr[5] = 45;
    h.size = 5;

    cout << "Printing the heap" << endl;
    for (int i = 0; i <= h.size; i++)
    {
        cout << h.arr[i] << " ";
    }

    h.insert(110);
    cout << endl << "Printing the heap after insertion" << endl;
    for (int i = 0; i <= h.size; i++)
    {
        cout << h.arr[i] << " ";
    }


    h.deleteValue();
    cout << endl << "Printing the heap after deletion" << endl;
    for (int i = 0; i <= h.size; i++)
    {
        cout << h.arr[i] << " ";
    }

    return 0;
}