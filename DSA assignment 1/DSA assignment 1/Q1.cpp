#include <iostream>
#include <fstream>

using namespace std;

struct Node
{
    int coef, expo;
    Node* next;

    Node(int coef, int expo)
    {
        this ->coef = coef;
        this->expo = expo;
        next = nullptr;
    }
};

void insertion(Node*& head, int coef, int expo) 
{
    if (coef == 0)
    {
        return;
    }

    Node* newNode = new Node(coef, expo);

    if (!head || expo > head->expo)
    {
        newNode->next = head;
        head = newNode;

        return;
    }

    Node* prev = nullptr;
    Node* temp = head;

    while (temp && temp->expo > expo) 
    {
        prev = temp;
        temp = temp->next;
    }


    if (temp && temp->expo == expo)
    {
        temp->coef += coef;

        if (temp->coef == 0)
        {
            if (prev) prev->next = temp->next;
            else head = temp->next;
            delete temp;
        }

        return;
    }


    newNode->next = temp;
    if (prev)
    {
        prev->next = newNode;
    }
    else
    {
        head = newNode;
    }


}

void write_to_file(Node* head, const char* name) 
{
    ofstream outFile(name);

    while (head) 
    {
        outFile << head->coef << " " << head->expo << " ";
        head = head->next;
    }
    outFile.close();
}

Node* read_from_file(const char* name, int line) 
{
    ifstream inFile(name);
    if (!inFile)
    {
        cout << "Error opening file: " << name << endl;
        return nullptr;
    }

    Node* head = nullptr;
    int coeff, exp;
    int current_line = 0;
    char ch;

    while (current_line < line)
    {
        while (inFile.get(ch)) 
        {
            if (ch == '\n')
            {
                break;
            }
          
        }
        current_line++;
    }

   
    while (inFile >> coeff >> exp) 
    {
        insertion(head, coeff, exp);

        if (inFile.peek() == '\n')
        {
            break;
        }
      
    }

    inFile.close();
    return head;
}

Node* addition(Node* ply1, Node* ply2)
{
    Node* res = nullptr;

    while (ply1)
    {
        insertion(res, ply1->coef, ply1->expo);
        ply1 = ply1->next;
    }
    while (ply2)
    {
        insertion(res, ply2->coef, ply2->expo);
        ply2 = ply2->next;
    }
    return res;
}

Node* differentiation(Node* ply)
{
    Node* derivative = nullptr;

    while (ply)
    {
        if (ply->expo > 0)
        {
            insertion(derivative, ply->coef * ply->expo, ply->expo - 1);
        }

        ply = ply->next;
    }


    return derivative;
}

void ip_file() 
{
    ofstream inputFile("input.txt");

    inputFile << "4 7 -2 6 -1 3 4 2 3 0" << endl; 
    inputFile << "2 6 3 2 -2 0" << endl; 

    inputFile.close();
}

void display(Node* head) 
{
    if (!head) 
    {
        cout << "0";
        return;
    }

    while (head)
    {
        cout << head->coef << "x^" << head->expo;
        if (head->next)
        {
            cout << " + ";
        }

        head = head->next;
    }
    cout << endl;
}

int main() {
    ip_file();

    Node* poly1 = read_from_file("input.txt", 0); 
    Node* poly2 = read_from_file("input.txt", 1); 

    cout << "Polynomial 1: ";
    display(poly1);

    cout << "Polynomial 2: "; 
    display(poly2);

    Node* sum = addition(poly1, poly2);
    write_to_file(sum, "output_addition.txt");
    cout << "Sum: "; display(sum);

    Node* derivative = differentiation(sum);
    write_to_file(derivative, "output_derivative.txt");
    cout << "Derivative: "; display(derivative);

    return 0;
}
