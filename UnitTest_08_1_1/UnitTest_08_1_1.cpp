#include "pch.h"
#include "CppUnitTest.h"
#pragma warning(disable : 4996)
#include "../Lab_08_1_1/Lab_08_1_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_08_1_1
{
	TEST_CLASS(UnitTest_08_1_1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			char s1[] = "a****b";
			char s2[] = "a**b*c";

			bool t1 = Include(s1);
			Assert::AreEqual(t1, true);
			bool t2 = Include(s2);
			Assert::AreEqual(t2, false);

			char* t3 = Change(s1);
			Assert::AreEqual(t3, "a!!*b");
			Assert::AreEqual(s1, "a!!*b");

			delete[] t3;
		}
	};
}