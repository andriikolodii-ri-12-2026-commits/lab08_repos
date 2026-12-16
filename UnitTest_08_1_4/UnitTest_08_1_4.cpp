#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_08_1_4/Lab_08_1_4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_08_1_4
{
	TEST_CLASS(UnitTest_08_1_4)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			string s1 = "a****b";
			string s2 = "a**b*c";

			bool t1 = Include(s1);
			Assert::AreEqual(t1, true);
			bool t2 = Include(s2);
			Assert::AreEqual(t2, false);

			string t3 = Change(s1);
			Assert::AreEqual(t3.c_str(), "a!!*b");
			Assert::AreEqual(s1.c_str(), "a!!*b");
		}
	};
}