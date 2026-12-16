#include "pch.h"
#include "CppUnitTest.h"
#pragma warning(disable : 4996)
#include "../Lab_08_1_2/Lab_08_1_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_08_1_2
{
	TEST_CLASS(UnitTest_08_1_2)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			char s1[] = "a****b";
			char s2[] = "a**b*c";

			bool t1 = Include(s1, 0);
			Assert::AreEqual(t1, true);
			bool t2 = Include(s2, 0);
			Assert::AreEqual(t2, false);

			char dest[20];
			dest[0] = '\0';
			char* t3 = Change(dest, s1, dest, 0);
			Assert::AreEqual(t3, "a!!*b");
			Assert::AreEqual(dest, "a!!*b");
		}
	};
}