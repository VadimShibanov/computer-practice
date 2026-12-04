#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include "ListClass.h"

using namespace std;

SingleLinkedList::SingleLinkedList(int k)
{
    if (k <= 0)
    {
        head = NULL;
        count = 0;
        return;
    }

    head = new Node;
    head->data = rand() % 100;
    head->next = NULL;
    count = 1;

    Node* current = head;
    for (int i = 1; i < k; i++)
    {
        Node* newNode = new Node;
        newNode->data = rand() % 100;
        newNode->next = NULL;
        current->next = newNode;
        current = newNode;
        count++;
    }
}

SingleLinkedList::SingleLinkedList(const SingleLinkedList& other)
{
    if (other.head == NULL)
    {
        head = NULL;
        count = 0;
        return;
    }

    head = new Node;
    head->data = other.head->data;
    head->next = NULL;
    count = 1;

    Node* currentOther = other.head->next;
    Node* currentThis = head;

    while (currentOther != NULL)
    {
        Node* newNode = new Node;
        newNode->data = currentOther->data;
        newNode->next = NULL;
        currentThis->next = newNode;
        currentThis = newNode;
        currentOther = currentOther->next;
        count++;
    }
}

SingleLinkedList::~SingleLinkedList()
{
    Node* current = head;
    while (current != NULL)
    {
        Node* temp = current;
        current = current->next;
        delete temp;
    }
}

void SingleLinkedList::print()
{
    if (head == NULL)
    {
        cout << "Список пуст" << endl;
        return;
    }

    Node* current = head;
    cout << "Элементы списка: ";
    while (current != NULL)
    {
        cout << setw(6) << current->data;
        current = current->next;
    }
    cout << endl;
    cout << "Количество элементов: " << count << endl;
}

int SingleLinkedList::findMinPosition()
{
    if (head == NULL)
    {
        cout << "Список пуст!" << endl;
        return -1;
    }

    int minValue = head->data;
    int minPosition = 1;

    Node* current = head->next;
    int position = 2;

    while (current != NULL)
    {
        if (current->data < minValue)
        {
            minValue = current->data;
            minPosition = position;
        }
        current = current->next;
        position++;
    }

    return minPosition;
}

int main()
{
    setlocale(LC_ALL, ".UTF-8");

    cout << "--- Тест 1: Параметризованный конструктор ---" << endl;
    SingleLinkedList list1(5);
    list1.print();

    int minPos1 = list1.findMinPosition();
    cout << "Позиция минимального элемента: " << minPos1 << endl;
    cout << endl;

    cout << "--- Тест 2: Копирующий конструктор ---" << endl;
    SingleLinkedList list2(list1);
    cout << "Оригинал:" << endl;
    list1.print();
    cout << "Копия:" << endl;
    list2.print();

    int minPos2 = list2.findMinPosition();
    cout << "Позиция минимального элемента в копии: " << minPos2 << endl;
    cout << endl;

    return 0;
}