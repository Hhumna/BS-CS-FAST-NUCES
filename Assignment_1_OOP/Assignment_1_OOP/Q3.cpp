//#include <iostream>
//using namespace std;
//
//
//void copy(char* dest, const char* src)
//{
//    if (*dest)
//    {
//        copy(dest + 1, src);
//    }
//    else if (*src)
//    {
//        *dest = *src;
//        copy(dest + 1, src + 1);
//    }
//    else
//    {
//        *dest = '\0';
//    }
//}
//
//void converter(int num, const char** ones, const char** teens, const char** tens, const char** exec, char* result, int given)
//{
//
//    if (num == 0)
//        return;
//
//    if (num >= 1000000)
//    {
//        converter(num / 1000000, ones, teens, tens, exec, result, given);
//        copy(result, *(exec + 3));
//        copy(result, " ");
//        num %= 1000000;
//    }
//
//    if (num >= 1000)
//    {
//        converter(num / 1000, ones, teens, tens, exec, result, given);
//        copy(result, *(exec + 2));
//        copy(result, " ");
//        num %= 1000;
//    }
//
//    if (num >= 100)
//    {
//        copy(result, ones[num / 100]);
//        copy(result, " ");
//        copy(result, *(exec + 1));
//        copy(result, " ");
//        num %= 100;
//    }
//
//    if (num >= 20)
//    {
//        copy(result, tens[num / 10]);
//        copy(result, " ");
//        num %= 10;
//    }
//
//    if (num >= 10 && num < 20)
//    {
//        copy(result, teens[num - 10]);
//        copy(result, " ");
//        return;
//    }
//
//    if (num > 0)
//    {
//        copy(result, ones[num]);
//        copy(result, " ");
//    }
//}
//
//// Main function to convert number to words using the helper function
//char* numberToWords(int num, const char* ones[], const char* tens[], const char* exec[], char* result)
//{
//
//    return result;
//}
//
//int main()
//{
//    // Initialize arrays for words
//    const char* ones[10] = { "", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine" };
//    const char* teens[] = { "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen" };
//    const char* tens[10] = { "", "ten", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety" };
//    const char* exec[4] = { "", "hundred", "thousand", "million" };
//
//    // Input number
//    int number;
//    cout << "Enter a number: ";
//    cin >> number;
//
//    char* result = new char[1000] {'\0'};
//
//    if (number == 0)
//    {
//        copy(result, "zero");
//    }
//    else if (number < 0)
//    {
//        cout << "Invalild Input\n";
//    }
//    else
//    {
//        converter(number, ones, teens, tens, exec, result, number);
//    }
//
//    cout << "The number in words: " << result << " dollars" << endl;
//
//    for (int i = 0; i < 10; i++)
//    {
//        delete[] ones[i];
//        delete[] teens[i];
//        delete[] tens[i];
//        if (i < 4)
//            delete[] exec[i];
//    }
//    delete[] ones;
//    delete[] teens;
//    delete[] tens;
//    delete[] exec;
//    delete[] result;
//    return 0;
//}