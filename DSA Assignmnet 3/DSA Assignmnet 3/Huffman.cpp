#include <iostream>
#include <string>
#include <fstream>

using namespace std;

struct Node
{
    char cha;
    int freq;
    Node* left;
    Node* right;

    Node(char c, int f)
    {
        cha = c;
        freq = f;
        left = nullptr;
        right = nullptr;
    }
};

struct MinHeap
{
    Node* heap[1000];
    int size;

    MinHeap()
    {
        size = 0;
    }

    // Tie-breaking comparison: frequency first, then ASCII order
    bool shouldSwap(Node* a, Node* b)
    {
        if (a->freq != b->freq)
            return a->freq < b->freq;
        return a->cha < b->cha;
    }

    void insert(Node* node)
    {
        heap[size] = node;
        int i = size;
        size++;

        while (i != 0 && !shouldSwap(heap[parent(i)], heap[i])) {
            swap(heap[i], heap[parent(i)]);
            i = parent(i);
        }
    }

    Node* extractMin()
    {
        if (size == 0)
            return nullptr;
        if (size == 1)
        {
            size--;
            return heap[0];
        }

        Node* root = heap[0];
        heap[0] = heap[size - 1];
        size--;
        heapifyDown(0);
        return root;
    }

    void heapifyDown(int i)
    {
        int smallest = i;
        int l = left(i);
        int r = right(i);

        if (l < size && shouldSwap(heap[l], heap[smallest]))
            smallest = l;
        if (r < size && shouldSwap(heap[r], heap[smallest]))
            smallest = r;

        if (smallest != i)
        {
            swap(heap[i], heap[smallest]);
            heapifyDown(smallest);
        }
    }

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }
};

void buildFrequencyTable(string text, int freqTable[256])
{
    for (char c : text)
    {
        freqTable[(unsigned char)c]++;
    }
}

Node* buildHuffmanTree(int freqTable[256])
{
    MinHeap heap;

    for (int i = 0; i < 256; i++)
    {
        if (freqTable[i] > 0)
        {
            Node* node = new Node((char)i, freqTable[i]);
            heap.insert(node);
        }
    }

    while (heap.size > 1)
    {
        Node* node1 = heap.extractMin();
        Node* node2 = heap.extractMin();

        Node* merged = new Node('\0', node1->freq + node2->freq);
        merged->left = node1;
        merged->right = node2;

        heap.insert(merged);
    }

    return heap.extractMin();
}

void generateCodes(Node* root, string currentCode, string codes[256])
{
    if (root == nullptr)
        return;

    if (root->cha != '\0')
    {
        codes[(unsigned char)root->cha] = currentCode;
    }

    generateCodes(root->left, currentCode + "0", codes);
    generateCodes(root->right, currentCode + "1", codes);
}

string encodeText(string text, string codes[256])
{
    string encoded = "";
    for (char c : text)
    {
        encoded += codes[(unsigned char)c];
    }
    return encoded;
}

string decodeText(string encoded, Node* root)
{
    string decoded = "";
    Node* current = root;

    for (char bit : encoded)
    {
        if (bit == '0')
        {
            current = current->left;
        }
        else {
            current = current->right;
        }

        if (current->left == nullptr && current->right == nullptr)
        {
            decoded += current->cha;
            current = root;
        }
    }

    return decoded;
}

void calculateSizes(string text, string encoded)
{
    int originalSize = text.length() * 8;
    int compressedSize = encoded.length();

    double ratio = (double)compressedSize / originalSize * 100;

    cout << "\nOriginal size (bits): " << originalSize << endl;
    cout << "Compressed size (bits): " << compressedSize << endl;
    cout << "Compression ratio: " << ratio << "%" << endl;
}

int main()
{
    int freqTable[256] = { 0 };
    string codes[256];
    string text;
    string filename;
    int choice;

    cout << "Enter 1 for text input or 2 for file input: ";
    cin >> choice;
    cin.ignore();

    if (choice == 1) {
        cout << "Enter text: ";
        getline(cin, text);
    }
    else if (choice == 2) {
        cout << "Enter filename: ";
        getline(cin, filename);
        ifstream file(filename);
        if (file.is_open()) {
            getline(file, text, '\0');
            file.close();
        }
        else {
            cout << "Failed to open file.\n";
            return 1;
        }
    }
    else {
        cout << "Invalid choice.\n";
        return 1;
    }

    buildFrequencyTable(text, freqTable);

    cout << "\nFrequency Table:\n";
    for (int i = 0; i < 256; i++) {
        if (freqTable[i] > 0)
            cout << "'" << (char)i << "': " << freqTable[i] << endl;
    }

    Node* root = buildHuffmanTree(freqTable);
    generateCodes(root, "", codes);

    cout << "\nHuffman Codes:\n";
    for (int i = 0; i < 256; i++) {
        if (codes[i] != "")
            cout << "'" << (char)i << "': " << codes[i] << endl;
    }

    string encoded = encodeText(text, codes);

    cout << "\nEncoded Binary String:\n" << encoded << endl;

    string decoded = decodeText(encoded, root);

    cout << "\nDecoded Text:\n" << decoded << endl;

    calculateSizes(text, encoded);

    char decodeChoice;
    cout << "\nDo you want to decode again? (y/n): ";
    cin >> decodeChoice;
    if (decodeChoice == 'y' || decodeChoice == 'Y') {
        cout << "\nDecoded Text:\n" << decoded << endl;
    }

    return 0;
}