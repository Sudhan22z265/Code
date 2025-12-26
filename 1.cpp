/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void MergeTwoArrays(vector<int> arr, int l, int m, int r)
{
    int n1 = m - l + 1;
    int n2 = r - m;
    int i = 0, j = 0;
    vector<int> res1, res2;

    for (i = 0; i < n1; i++)
        res1[i] = arr[l + i];

    for (j = 0; j < n2; j++)
        res2[j] = arr[m + 1 + j];

    i = 0;
    j = 0;
    int k = l;
    while (i < n1 && j < n2)
    {
        if (arr[i] <= arr[j])
        {
            res.push_back(arr[i]);
            i++;
        }
        else
        {
            res.push_back(arr[j]);
            j++;
        }
    }
    while (i < n)
    {
        res.push_back(arr[i]);
        i++;
    }
    while (j < n)
    {
        res.push_back(arr[j]);
        j++;
    }
}

void mergeSort(vector<int> &arr, int l, int r)
{

    if (l >= r)
        return;
    int mid = (l + r) / 2;
    mergeSort(arr, l, mid);
    mergeSort(arr, mid + 1, r);
    MergeTwoArrays(arr, l, mid, r);
}

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    return 0;
}