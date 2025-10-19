#include "pch.h"
#include "CppUnitTest.h"
#include "../5.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace test55
{
	TEST_CLASS(test55)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a = 1;
			int t = f(10, a);
			Assert::AreEqual(2, t);
			
		}
	};
}
