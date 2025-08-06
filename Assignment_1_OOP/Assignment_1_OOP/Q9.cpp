//#include <iostream>
//using namespace std;
//
//// Adjust reverse_letters to work with char* directly
//void reverse_letters(char* s, int length)
//{
//    char* copy = new char[length + 1];
//
//    // Initialize copy array
//    for (int i = 0; i < length; i++)
//    {
//        *(copy + i) = '\0';
//    }
//
//    // Copy non-dash characters
//    int j = 0;
//    for (int i = 0; i < length; i++)
//    {
//        if (s[i] != '-')
//        {
//            *(copy + j) = s[i];
//            j++;
//        }
//    }
//
//    // Reverse the non-dash characters
//    int i = 0;
//    j = j - 1;
//    while (i < j)
//    {
//        char temp = copy[i];
//        copy[i] = copy[j];
//        copy[j] = temp;
//        j--;
//        i++;
//    }
//
//    // Put the reversed characters back into the original string, preserving dashes
//    int k = 0;
//    for (int i = 0; i < length; i++)
//    {
//        if (s[i] != '-')
//        {
//            s[i] = copy[k];
//            k++;
//        }
//    }
//
//    delete[] copy;
//}
//
//int main()
//{
//    int s;
//    cout << "Enter the (size+1) of the secret message you want to reverse: " << endl;
//    cin >> s;
//
//    char* secret = new char[s];
//
//    cout << "Enter Secret Message: ";
//    cin.ignore();
//    cin.getline(secret, s);
//    cout << endl;
//
//    // Pass the char array to the reverse_letters function
//    reverse_letters(secret, s - 1);  // s-1 because getline includes null terminator in the size
//
//    cout << "Your reversed secret message is: " << secret << endl;
//
//    delete[] secret;
//    return 0;
//}