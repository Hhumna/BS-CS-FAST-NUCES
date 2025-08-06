//#include <iostream>
//using namespace std;
//
//// Function to print spaces recursively
//void displaySpaces(int num)
//{
//    if (num <= 0)
//        return;
//    cout << "  ";
//    displaySpaces(num - 1);
//}
//
//// Function to print stars recursively
//void displayStars(int num)
//{
//    if (num <= 0)
//        return;
//    cout << "* ";
//    displayStars(num - 1);
//}
//
//// Recursive function to print the top portion of the fish
//void renderTopFish(int size, int row)
//{
//    if (row >= size)
//        return; // Stop when reaching the middle
//
//    if (row == 0)
//    {
//        renderTopFish(size, row + 1);
//        return;
//    }
//
//    int leftSpaces = size - row; // Spaces on each side
//    int leftStars = 1 + 2 * row; // Stars on the left side
//    int rightStars = row;        // Stars on the right side
//    if (row >= size / 3 && row <= 2 * size / 3)
//    {
//        displaySpaces(leftSpaces);
//        displayStars((leftStars / 2)); // Left part of the rectangle
//        cout << "  ";
//        displayStars(leftStars / 2); // Right part of the rectangle
//
//        displaySpaces(leftSpaces * 2); // Space between the star patterns
//        displayStars(rightStars);
//    }
//    else
//    {
//        displaySpaces(leftSpaces);
//        displayStars(leftStars);
//        displaySpaces(leftSpaces * 2); // Space between the star patterns
//        displayStars(rightStars);
//    }
//
//    cout << endl;
//
//    // Move to the next row recursively
//    renderTopFish(size, row + 1);
//}
//
//// Recursive function to print the center part of the fish
//void renderMiddleFish(int size, int width)
//{
//    int leftSpaces = 0;
//    int totalStars = 2 * size + 1; // Width of the middle section
//    int rightStars = size;         // Stars on the right side
//
//    int temp;
//    temp = width / 10;
//    displaySpaces(leftSpaces + temp);
//    displayStars(totalStars);
//    // displaySpaces(leftSpaces * 2);
//    displayStars(rightStars - temp);
//    cout << endl;
//}
//
//// Recursive function to print the bottom portion of the fish
//void renderBottomFish(int size, int row)
//{
//    if (row >= size - 1)
//        return; // Stop when all rows are printed
//
//    int leftSpaces = row + 1;             // Spaces increase with each row
//    int leftStars = 2 * (size - row) - 1; // Stars decrease on the left
//    int rightStars = size - row - 1;      // Stars decrease on the right
//
//    // Print the current row's spaces and stars
//    displaySpaces(leftSpaces);
//    displayStars(leftStars);
//    displaySpaces(leftSpaces * 2); // Space between the star patterns
//    displayStars(rightStars);
//    cout << endl;
//
//    // Move to the next row recursively
//    renderBottomFish(size, row + 1);
//}
//
//// Main function to generate the entire fish pattern
//void generateFish(int width, int orig)
//{
//
//    int size = (width - 1) / 2; // Calculate size based on width
//
//    // if (size <= 0)
//    //     return;
//    // cout << size<<endl;
//    //  Print the top part
//    // int tmp = (width - 1) / 2;
//    // int up = 0;
//    // if (size != tmp)
//    renderTopFish(size, 0);
//
//    // Print the middle part
//    renderMiddleFish(size, orig);
//
//    // Print the bottom part
//
//    renderBottomFish(size, 0);
//    // renderTopFish(size, up);
//    // generateFish(size, orig);
//    // renderTopFish(size, up);
//}
//
//// Driver function
//int main()
//{
//    int width;
//    cout << "Enter the width of the fish: ";
//    cin >> width;
//
//    // Validate that the width is an odd number
//    while (width % 2 != 0)
//    {
//        cout << "The width must be an even number! Please enter again: ";
//        cin >> width;
//    }
//    int orig = width;
//    width = width / 2 + 7;
//
//    // Generate and display the fish pattern
//    generateFish((width / 2) + 1, orig);
//
//    return 0;
//}