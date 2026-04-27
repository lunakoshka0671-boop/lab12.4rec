#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab12.4rec/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(SimpleTests)
{
public:

    TEST_METHOD(TestContains)
    {
        Node* L = nullptr;

        pushBack(L, 1);
        pushBack(L, 2);
        pushBack(L, 3);

        Assert::IsTrue(containsRec(L,2));
        Assert::IsFalse(containsRec(L, 99));
    }

    TEST_METHOD(TestSubset)
    {
        Node* L1 = nullptr;
        Node* L2 = nullptr;

        pushBack(L1, 1);
        pushBack(L1, 2);

        pushBack(L2, 1);
        pushBack(L2, 2);
        pushBack(L2, 3);

        Assert::IsTrue(isSubsetRec(L1, L2));
    }
};