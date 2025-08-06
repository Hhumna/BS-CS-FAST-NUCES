//#include <iostream>
//#include <fstream>
//using namespace std;
//
//
//
//struct Node 
//
//{
//    int data;
//    Node* next;
//
//
//    Node(int d) 
//    {
//        data = d;
//        next = nullptr;
//    }
//};
//
//
//
//
//void insertion(Node*& head, int d) 
//{
//    Node* newNode = new Node(d);
//
//    if (!head)
//    {
//        head = newNode;
//        return; 
//    }
//
//    Node* temp = head;
//
//    while (temp->next)
//    {
//        temp = temp->next;
//    }
//
//    temp->next = newNode;
//}
//
//
//
//bool isPalin(char* p, int l) 
//{
//    int i = 0, j = l - 1;
//
//    while (i < j) 
//    {
//        if (p[i] != p[j])
//        {
//            return false;
//        }
//
//        i++; j--;
//    }
//
//
//    return true;
//}
//
//
//void int_to_str(int n, char* st, int& l) 
//{
//    l = 0;
//    int temp = n;
//
//    do 
//    {
//        temp = (temp / 10);
//        l++;
//    } while (temp);
//
//
//    st[l] = '\0';
//
//    for (int i = l - 1; i >= 0; i--)
//    {
//        st[i] = (n % 10) + '0';
//        n =(n / 10);
//    }
//
//}
//
//
//void longest_Palin(Node* head, char* res) 
//{
//    char nStr[1000], maxPalin[1000];
//
//    int n = 0, maxl = 0;
//    Node* temp = head;
//
//    while (temp)
//    {
//        int l;
//
//        int_to_str(temp->data, nStr + n, l);
//        n += l;
//
//        temp = temp->next;
//    }
//
//
//    for (int i = 0; i < n; i++)
//    {
//        for (int j = i; j < n; j++) 
//        {
//            int subl = j - i + 1;
//
//            if (isPalin(nStr + i, subl) && subl > maxl) 
//            {
//                maxl = subl;
//
//                for (int k = 0; k < subl; k++)
//                {
//                    maxPalin[k] = nStr[i + k];
//                }
//
//                maxPalin[subl] = '\0';
//            }
//        }
//    }
//
//
//    for (int i = 0; i <= maxl; i++)
//    {
//        res[i] = maxPalin[i];
//    }
//
//
//}
//
//
//
//void output_file(const char* palin) 
//{
//    ofstream outFile("output2.txt");
//    outFile << palin << endl;
//    outFile.close();
//}
//
//
//void input_file() 
//{
//    ofstream inputFile("input2.txt");
//    inputFile << "20" << endl << "13" << endl << "11" << endl << "22" << endl << "33" << endl << "22" << endl << "11" << endl << "44" << endl << "55" << endl << "66" << endl << "77" << endl << "88" << endl << "77" << endl << "66" << endl << "55" << endl;
//    inputFile.close();
//}
//
//Node* read_file(const char* file)
//{
//    ifstream inFile(file);
//
//    int n, val; 
//    inFile >> n;
//
//    Node* head = nullptr;
//
//    while (n-- && inFile >> val)
//    {
//        insertion(head, val);
//    }
//
//    inFile.close();
//    return head;
//}
//
//void display(Node* head) 
//{
//    cout << "Linked List: ";
//
//    while (head)
//    {
//        cout << head->data << " -> ";
//        head = head->next;
//    }
//
//    cout << "NULL" << endl;
//}
//int main() 
//{
//    char longest[1000];
//    input_file();
//
//    Node* head = read_file("input2.txt");
//    display(head);
//
//   
//
//    longest_Palin(head, longest);
//    output_file(longest);
//
//    cout << "Longest Palindrome: " << longest << endl;
//
//
//
//    return 0;
//}
