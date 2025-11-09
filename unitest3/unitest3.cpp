#include "pch.h"
#include "CppUnitTest.h"
extern "C" {
#include "../assignment3/test1.h"
}

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace unitest3
  


{
    TEST_CLASS(RpsTests)
    {
    public:
        // TestMethod 1: Rock vs Scissors ¡ú Player1
        TEST_METHOD(TestMethod1)
        {
            const char* result = rpstest("Rock", "Scissors");
            Assert::AreEqual("Player1", result);
        }
    };
}

