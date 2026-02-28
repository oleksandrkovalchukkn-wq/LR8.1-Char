#include "pch.h"
#include "CppUnitTest.h"
#include "../LR8.1-Char/LR8.1-Char.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const char* text = "1.2.3.4.5.";
			int actual = findFourthDotFromEndC(text);
			Assert::AreEqual(3, actual);
		}
	};
}
