//#include <iostream>
//using namespace std;
//
//
//int trap(int* arr, int &s)
//{
//	if (s <= 0)
//	{
//		return 0;
//	}
//
//
//	int i = 0, j = s - 1;            // saving indexes of first and last element
//	int start_height = arr[i];
//	int last_height = arr[j];       // saving heights of first and last bar
//	int waterblock = 0;
//
//	while (i < j)
//	{
//		if (arr[i] < arr[j])
//		{
//			if (arr[i] >= start_height)
//			{
//				start_height = arr[i];
//			}
//			else
//			{
//				waterblock += start_height -  arr[i];
//			}
//			i++;
//		}
//		else
//		{
//			if (arr[j] >= last_height)
//			{
//				last_height = arr[j];
//			}
//			else
//			{
//				waterblock += last_height - arr[j];
//			}
//			j--;
//		}
//	}
//
//	return waterblock;
//
//}
//
//
//int main()
//{
//	int s, count=0;
//	cout << "Enter the numbers of bars of Elevation Map: ";
//	cin >> s;
//	cout << endl;
//	int *arr = new int[s];
//
//	cout << "Enter the Heights of bars in array: " << endl;
//
//	for (int i = 0; i < s; i++)
//	{
//		cin >> *(arr + i);
//	}
//
//	cout << "Heights of bars you entered are: ";
//
//	for (int i = 0; i < s; i++)
//	{
//		cout << *(arr + i) << " ";
//	}
//	cout << endl;
//
//	int total_water = trap(arr, s);
//	cout << "Total bloacks of water filled is: " << total_water << endl;
//
//	delete[] arr;
//
//
//
//
//
//
//	return 0;
//}
