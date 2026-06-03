#include<iostream>
#include<Vector>
#include <algorithm>

using namespace std;

int main() 
{
	int N;
	cin >> N;

	vector<int> arr(N);

	// Input the array elements
	for (int i = 0; i < N; i++) {
		cin >> arr[i];
	}

	// Sort the array to use two-pointer technique
	sort(arr.begin(), arr.end());


	// Count of good numbers
	int count = 0;

	for(int i = 0; i < N; i++) {
		int targetNum = arr[i];
		int start = 0;
		int end = N - 1;

		while (start < end)
		{
			// Skip the current index to avoid using the same element
			if (i != start && i != end)
			{
				// Check if the sum of the two pointers equals the target number
				if (arr[start] + arr[end] < targetNum)
				{
					// If the sum is less than the target, move the start pointer to the right
					start++;
				}
				else if (arr[start] + arr[end] > targetNum)
				{
					// If the sum is greater than the target, move the end pointer to the left
					end--;
				}
				else
				{
					// If the sum equals the target, we found a good number
					count++;
					break;
				}
			}
			// If the current index is the same as the start pointer, move the start pointer to the right
			else if(i == start) {
				start++;
				continue;
			}
			// If the current index is the same as the end pointer, move the end pointer to the left
			else if (i == end) {
				end--;
				continue;
			}	
		}
	}

	cout << count << endl;
}