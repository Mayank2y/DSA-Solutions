#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// BOOK ALLOCATION PROBLEM  (Same algo for Painter's partition problem)

// An array A[] where each element represents number of pages in a book
// N totalbooks and M students

/*
Rules:
Objective: Minimize the maximum number of pages assigned to any student
Books are allocated in contiguous order (no skipping)
Each student gets at least one book
Each book is assigned to exactly one student
*/

// totalbooks = n number of books
bool isPossible(vector<int> arr, int totalbooks, int totalStudents, int maxPages)
{
    int studentcount = 1;                       // for counting the students
    int pages = 0;                              // for counting total pages for a student

    for (int i=0; i<totalbooks; i++)            
    {
        if (pages + arr[i] <= maxPages)          // try to assign max pages to a student , it must be upto maxpages only
            pages += arr[i];

        else                                    // if pages overpass the maxpages, start assigning  another pages to next student
        {
            studentcount++;                     // now evaluating for next student
            pages = arr[i];                     // pages counting will be start from here for this student

            // Not possible case
            if (studentcount > totalStudents || arr[i] > maxPages)      // student count and pages must follow constraint
                return false;
        }
    }
    return true;
}


int book(vector<int> arr, int n, int m)     // applying on pages
{
    int s = 0;          // we can also take max(arr[])
    int sum=0, mid;
    int ans = -1;

    for (int i=0; i<n; i++)
    {
        sum += arr[i];
    }
    int e = sum;

    while (s<=e)
    {
        mid = s + (e - s) / 2;
        if (isPossible(arr, n, m, mid)) // If it is possible solution
        {
            ans = mid;          // store the solution
            e = mid-1;          // search in left for minimum solution
        }
        else
            s = mid + 1;        // search in right
    }
    return ans;
}


int main()
{
    vector<int>arr{10, 20, 30, 40};
    int totalbooks = 4; // Number of books
    int totalStudents = 2; // Number of students
    int ans = book(arr, totalbooks, totalStudents);
    cout << ans;
    return 0;
}