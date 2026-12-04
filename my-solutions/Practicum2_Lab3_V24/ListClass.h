#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class SingleLinkedList
{
private:
    Node* head;
    int count;

public:
    SingleLinkedList(int k);

    SingleLinkedList(const SingleLinkedList& other);

    ~SingleLinkedList();

    void print();

    int findMinPosition();
};
#pragma once
