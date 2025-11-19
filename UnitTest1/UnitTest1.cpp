#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr8.1it/gitpr8.1it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace StringFunctionTests
{
    TEST_CLASS(IterativeTests)
    {
    public:

        TEST_METHOD(TestHasNoOnPair)
        {
            char str1[] = "hello";
            char str2[] = "nobody";
            Assert::IsFalse(Iterative_HasNoOnPair(str1));
            Assert::IsTrue(Iterative_HasNoOnPair(str2));
        }

        TEST_METHOD(TestReplaceNoWithStars)
        {
            char str1[1024] = "nobody knows";
            Iterative_ReplaceNoWithStars(str1);
            Assert::AreEqual("**\*body k**\*ws", str1);
        }
    };
}