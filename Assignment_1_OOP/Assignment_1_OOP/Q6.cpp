//#include <iostream>
//using namespace std;
////Check function.
//bool palindrome_or_not(const char* arr, int s)
//{
//	int odd = 0;
//	int count[256] = { 0 };     // ASCII characters
//	for (int i = 0; i < s; i++)
//	{
//		count[arr[i]]++;
//	}
//
//	for (int i = 0; i < 256; i++)
//	{
//		if (count[i] % 2 != 0)
//		{
//			odd++;
//		}
//	}
//
//	return odd <= 1;
//}
//
//int swapspell(char* arr, int s)
//{
//	// making 2 pointer approch to check lower case letters from start and end 
//
//	int i = 0;                      // 1st pointer (starts pointing from 1st index of char array)
//	int j = s - 1;                  // 2nd pointer (starts pointing from end)
//	int count = 0;                  //count for counting swap 
//
//	while (i < j)
//	{
//		if (arr[i] == arr[j])
//		{
//			j--;
//			i++;
//		}
//		else
//		{
//			int z = j;
//			while (z > i && arr[z] != arr[i])
//			{
//				z--;
//			}
//			if (z == i)
//			{
//				char tem = arr[i];
//				arr[i] = arr[i + 1];
//				arr[i + 1] = tem;
//
//				count++;                             // calculation no of swaps in swap spell
//			}
//			else
//			{
//				for (int m = z; m < j; m++)
//				{
//					char tem = arr[m];
//					arr[m] = arr[m + 1];
//					arr[m + 1] = tem;
//
//					count++;
//				}
//				j--;
//				i++;
//			}
//		}
//	}
//
//	cout << "Resultant Palindrome: ";
//	for (int i = 0; i < s; i++)
//	{
//		cout << arr[i] << " ";
//	}
//	cout << endl;
//
//
//
//	return count;
//}
//
//int erasespell(char* arr, int size)
//{
//
//	int minimum_swap = -1;
//	
//	if (palindrome_or_not(arr, size))
//	{
//		minimum_swap = swapspell(arr, size);
//	}
//
//	for (int i = 0; i < size; i++)
//	{
//		char* temp = new char[size - 1];
//		int m = 0;
//
//		for (int j = 0; j < size; j++)
//		{
//			if (j != i)
//			{
//				temp[m++] = arr[j];
//			}
//		}
//
//		if (palindrome_or_not(temp, size - 1))
//		{
//			int swap = swapspell(temp, size - 1);
//			if (minimum_swap == -1 || swap < minimum_swap)
//			{
//				minimum_swap = swap;
//			}
//		}
//
//
//		delete[] temp;
//
//	}
//
//	return minimum_swap;
//}
//
//int main()
//{
//	int s;
//	cout << "Enter the size of the string: ";
//	cin >> s;
//	cout << endl;
//
//	cout << "Enter the string in lower case letters: ";
//	char* arr = new char[s+1];
//	cin.ignore();
//	cin.getline(arr, s+1);
//	cout << endl;
//
//	for (int i = 0; i < s; i++)
//	{
//		while (*(arr + i) < 'a' || *(arr + i) > 'z')
//		{
//			cout << "Invalid input on index " << i << endl;
//			cout << "Enter again:" << endl;
//			cin >> *(arr + i);
//			cin.ignore();
//		}
//	}
//
//	cout << "Valid input string is: " << arr << endl;
//
//	int swap = swapspell(arr, s);
//	if (swap < 0)
//	{
//		swap = erasespell(arr, s);
//
//		if (swap == -1)
//		{
//			cout << "Impossible to make palindrome" << endl;
//		}
//		else
//		{
//			cout << "Swap spell for making palindrom with char removal: " << swap << endl;
//		}
//	}
//	else
//	{
//		cout << "Minimum swap needed: " << swap;
//		
//	}
//
//	delete[] arr;
//
//
//
//
//	return 0;
//
//}