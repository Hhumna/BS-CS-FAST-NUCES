//#include <iostream>
//using namespace std;
//
//// Recursive function to create a line for the diamond
//void make_line(int i, int x, char line[], int idx = 0)
//
//    // Base case: if idx reaches the maximum width, terminate the line
//    if (idx == 2 * x - 1) {
//        line[idx] = '\0';
//        return;
//    }
//
//    if (idx < x - i) {
//        line[idx] = ' ';
//        make_line(i, x, line, idx + 1);
//    }
//    else if (idx < x) {
//        line[idx] = '0' + (x - idx);
//        make_line(i, x, line, idx + 1);
//    }
//    else if (idx < x + i - 1) {
//        line[idx] = '0' + (idx - x + 2);
//        make_line(i, x, line, idx + 1);
//    }
//    else {
//        line[idx] = ' ';
//        make_line(i, x, line, idx + 1);
//    }
//}
//
//// Recursive function to print the line of a diamond y times (side by side)
//void print_line_multiple_times(const char line[], int y, int printed = 0)
//{
//    // Base case: Stop when all diamonds have been printed in the row
//    if (printed == y) {
//        cout << "\n";
//        return;
//    }
//
//    // Print the current line
//    cout << line;
//
//    // Recursively print the same line y times
//    print_line_multiple_times(line, y, printed + 1);
//}
//
//// Recursive function to print the upper part of the diamonds
//void print_upper(int x, int y, int i = 1)
//
//{
//    if (i > x) return;  // Base case: stop when we've printed all rows of the upper half
//
//    char line[100];
//    make_line(i, x, line);  // Create the line for current row
//
//    // Print the current line y times (side by side)
//    print_line_multiple_times(line, y);
//
//    // Recursive call to print the next row
//    print_upper(x, y, i + 1);
//}
//
//// Recursive function to print the lower part of the diamonds
//void print_lower(int x, int y, int i)
//
//{
//    if (i < 1) return;  // Base case: stop when we've printed all rows of the lower half
//
//    char line[100];
//    make_line(i, x, line);  // Create the line for current row
//
//    // Print the current line y times (side by side)
//    print_line_multiple_times(line, y);
//
//    // Recursive call to print the next row
//    print_lower(x, y, i - 1);
//}
//
//// Function to print diamonds using recursion for both upper and lower parts
//void print_diamonds(int y, int x)
//
//{
//    print_upper(x, y);         // Recursively print the upper part
//    print_lower(x, y, x - 1);  // Recursively print the lower part
//}
//
//int main()
//
//{
//    int x, y;
//
//    cout << "Enter max number: ";
//    cin >> x;
//    cout << "Enter number of diamonds: ";
//    cin >> y;
//
//    // Print diamonds side by side
//    print_diamonds(y, x);
//
//    return 0;
//}