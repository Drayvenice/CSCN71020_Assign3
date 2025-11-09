#include "pch.h"
#include "CppUnitTest.h"
extern "C" {
#include "../assignment3/test1.h"
}

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace unitest3
{
    TEST_CLASS(RpsTest)
    {
    public:
        // TestMethod 1: 
        TEST_METHOD(TestMethod1)
        {
            Assert::AreEqual("Draw", rpstest("Rock", "Rock"));
            Assert::AreEqual("Draw", rpstest("Paper", "Paper"));
            Assert::AreEqual("Draw", rpstest("Scissors", "Scissors"));
        }

        // TestMethod 2: 
        TEST_METHOD(TestMethod2)
        {
            Assert::AreEqual("Player2", rpstest("Rock", "Paper"));      
            Assert::AreEqual("Player2", rpstest("Paper", "Scissors"));  
            Assert::AreEqual("Player2", rpstest("Scissors", "Rock"));   
        }
    };
}