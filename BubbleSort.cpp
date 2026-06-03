#include<iostream>
#include<vector>

using namespace std;

int main()
{
	int n;
	cin >> n;

	// Create a vector to hold the input numbers
	vector<int> arr(n);
	// Read the numbers into the vector
	for (int i = 0; i < n; i++) 
	{
		cin >> arr[i];
	}

	// Bubble Sort Algorithm
	for(int i = 0; i < n - 1; i++) 
	{
		int swapcount = 0;
		// Last i elements are already in place, no need to check them
		for (int j = 0; j < n - i - 1; j++)
		{
			// Compare arr[j] and arr[j + 1], and swap if they are in the wrong order
			if(arr[j] > arr[j + 1]) 
			{
				// Swap arr[j] and arr[j + 1]
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}

		// If no two elements were swapped in the inner loop, then the array is already sorted
		if (swapcount == 0)
			break;
	}

	// Print the sorted array
	for (int i = 0; i < n; i++) 
	{
		cout << arr[i] << " ";
	}
}