#pragma once
#include <iostream>
#include <fstream>

using namespace std;

struct Node 
{
    int Id;
    int tim;
    int pri;
    int count;
    Node* next;
};

class Queue 
{
private:
    Node* front;
    Node* rear;

public:
 
    Queue() 
    {
        front = rear = nullptr;
    }

    void Insert(int data, int tm, int pr, int cnt = 0)
    {

        Node* temp = new Node;
        temp->Id = data;
        temp->tim = tm;
        temp->pri = pr;
        temp->count = cnt;
        temp->next = nullptr;

        if (front == nullptr)
        {
            front = rear = temp;
        }

        else
        {
            rear->next = temp;
            rear = temp;
        }
    }

    void Insert_data(Node* p, Node* q)
    {
        p->Id = q->Id;
        p->tim = q->tim;
        p->pri = q->pri;
        p->count = q->count;
    }


    void Task_Details(Node* p)
    {
        cout << "Task ID -> " << p->Id << endl;
        cout << "Task time -> " << p->tim << " units" << endl;
        cout << "Task count -> " << p->count << endl;
        cout << "Task priority -> " << p->pri << endl;
    }


  
    int AddProcess(const string& filename)
    {
        ifstream file(filename);
        if (!file.is_open())
        {
            cout << "Error: Could not open file " << filename << endl;
            return -1; 
        }


        int id, time, priority;
        int time_slice;
        file >> time_slice; 


        while (file >> id >> time >> priority)
        {
            Insert(id, time, priority, 0);
        }

        file.close();
        return time_slice;  
    }

   


    int Removing(Node* p) {
        if (front == nullptr)
        {
            cout << "All tasks are already processed!!" << endl;
            return -1;
        }

        if (front->Id == p->Id)
        {
            Node* temp2 = Search(p->Id);
            Node* temp = front;
            int x = temp->Id;
            front = front->next;

            if (front == nullptr)
            {
                rear = nullptr;
            }

            delete temp;
            return x;
        }


        Node* prev = front;
        Node* curr = front->next;

        while (curr)
        {
            if (curr->Id == p->Id)
            {
                Node* temp2 = Search(p->Id);
                prev->next = curr->next;

                if (curr == rear)
                {
                    rear = prev;
                }

                int x = curr->Id;

                delete curr;
                return x;
            }

            prev = curr;
            curr = curr->next;
        }

        cout << "Task not found!!" << endl;
        return -1;
    }



    void Sorting() 
    {
        if (front == nullptr || front->next == nullptr) 
        {
            return; 
        }

        bool swapped;
        Node* ptr1;
        Node* lptr = nullptr;

        do 
        {
            swapped = false;
            ptr1 = front;

            while (ptr1->next != lptr)
            {
                if (ptr1->pri >= ptr1->next->pri) 
                {

                    Node temp3;
                    Insert_data(&temp3, ptr1->next);  
                    Insert_data(ptr1->next, ptr1);    
                    Insert_data(ptr1, &temp3);        

                    swapped = true;
                }
                ptr1 = ptr1->next;  
            }
            lptr = ptr1;  
        } while (swapped);
    }

    Node* gfront()
    {
        return front;
    }

    Node* grear()
    {
        return rear;
    }


    Node* Search(int data) 
    {
        Node* temp = front;
        while (temp)
        {
            if (temp->Id == data)
            {
                return temp;
            }
            temp = temp->next;
        }
        return NULL;
    }

  


    void Display() 
    {
        Node* temp = front;
        while (temp) 
        {
            cout << temp->tim << "," << temp->pri << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    ~Queue() 
    {
        while (front)
        {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
    }
};
