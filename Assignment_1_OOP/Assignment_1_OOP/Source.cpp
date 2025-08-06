//#include <iostream>
//using namespace std;
//
//// Function to perform insertion sort
//void insertion_sort(int* valid_path, int s1) {
//    for (int i = 1; i < s1; i++) {
//        int temp = *(valid_path + i);
//        int y = i - 1;
//        while (y >= 0 && *(valid_path + y) > temp) {
//            *(valid_path + y + 1) = *(valid_path + y);
//            y--;
//        }
//        *(valid_path + y + 1) = temp;
//    }
//}
//
//// Function to calculate the maximum score
//int max_score_calculation(int* path1, int s1, int* path2, int s2) {
//    int i = 0, j = 0;
//    int sum_path1 = 0, sum_path2 = 0;
//    int total = 0;
//
//    while (i < s1 && j < s2) {
//        if (path1[i] < path2[j]) {
//            sum_path1 += path1[i];
//            i++;
//        }
//        else if (path1[i] > path2[j]) {
//            sum_path2 += path2[j];
//            j++;
//        }
//        else { // path1[i] == path2[j]
//            sum_path1 += path1[i];
//            sum_path2 += path2[j];
//            total += (sum_path1 > sum_path2) ? sum_path1 : sum_path2;
//            sum_path1 = 0;
//            sum_path2 = 0;
//            i++;
//            j++;
//        }
//    }
//
//    // Add remaining elements of path1 if any
//    while (i < s1) {
//        sum_path1 += path1[i];
//        i++;
//    }
//
//    // Add remaining elements of path2 if any
//    while (j < s2) {
//        sum_path2 += path2[j];
//        j++;
//    }
//
//    // Add the maximum of the remaining paths to the total
//    total += (sum_path1 > sum_path2) ? sum_path1 : sum_path2;
//
//    return total;
//}
//
//int main() {
//    int s1, s2;
//    cout << "Enter the size of 1st array and 2nd array:" << endl;
//    cin >> s1 >> s2;
//
//    int* num1 = new int[s1];
//    int* num2 = new int[s2];
//
//    cout << "Enter the entries of 1st array: ";
//    for (int i = 0; i < s1; i++) {
//        cin >> *(num1 + i);
//    }
//
//    cout << "Enter the entries of 2nd array: ";
//    for (int i = 0; i < s2; i++) {
//        cin >> *(num2 + i);
//    }
//
//    insertion_sort(num1, s1);
//    insertion_sort(num2, s2);
//
//    cout << "Highest possible score from all potential valid paths: " << max_score_calculation(num1, s1, num2, s2) << endl;
//
//    delete[] num1;
//    delete[] num2;
//
//    return 0;
//}
