#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

struct Node {
    int data;
    Node* next;
};

// Функція для підрахунку непарних елементів
int countOdd(Node* head) {
    int oddCount = 0;
    Node* current = head;
    while (current != nullptr) {
        if ((*current).data % 2 == 1) {
            oddCount++;
        }
        current = (*current).next;
    }
    return oddCount;
}

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestOddCount)
        {
            Node* n1 = new Node{ 1, nullptr };
            Node* n2 = new Node{ 2, nullptr };
            Node* n3 = new Node{ 3, nullptr };
            Node* n4 = new Node{ 4, nullptr };
            Node* n5 = new Node{ 5, nullptr };

            (*n1).next = n2;
            (*n2).next = n3;
            (*n3).next = n4;
            (*n4).next = n5;


            int result = countOdd(n1);


            Assert::AreEqual(3, result);


            delete n1;
            delete n2;
            delete n3;
            delete n4;
            delete n5;
        }
    };
}
