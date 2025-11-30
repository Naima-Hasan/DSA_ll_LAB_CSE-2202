
#include <iostream>
using namespace std;

int get_large(int arr[], int n)
{
   int largest = arr[0]; // assume first element is largest

   for (int i = 1; i < n; i++)
   {
      if (arr[i] > largest)
      {
         largest = arr[i];
      }
   }
   return largest;
}

int main()
{
   int arr[] = {2, 1, 5, 9, 12, 3, 6, 7, 8, 9};

   int n = sizeof(arr) / sizeof(arr[0]);
   int largest_item = get_large(arr, n);

   int count[largest_item + 1];

   for (int i = 0; i <= largest_item; i++)
   {
      count[i] = 0; 
   }

   for (int i = 0; i < n; i++) 
   {
      count[arr[i]]++; // index value will show the frequency of each element
   }

   for (int i = 1; i <= largest_item; i++) // cumulative count sum
   {
      count[i] += count[i-1];
   }

   int output[n];
   for (int i = n-1; i >= 0; i--) // stable sort go from right to left
   {
      output[--count[arr[i]]] = arr[i];
     //count[arr[i]]--;
   }

   cout << "Sorted Array:" << " ";
   for (int i = 0; i < n; i++)
   {
      cout << output[i] << "  ";
   }

   return 0;
}