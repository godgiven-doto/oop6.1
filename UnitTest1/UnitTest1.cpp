#include "pch.h"
#include "CppUnitTest.h"
#include "../oop6.1/Array.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestArray
{
	TEST_CLASS(UnitTestArray)
	{
	public:

	
		TEST_METHOD(TestSize)
		{
			Array a(5);
			Assert::AreEqual((size_t)5, a.size());
		}

		
		TEST_METHOD(TestPopBack)
		{
			Array a(5);
			a.pop_back();
			Assert::AreEqual((size_t)4, a.size());
		}

		
		TEST_METHOD(TestAssign)
		{
			Array a(5);
			a.assign(10.0);
			Assert::AreEqual(10.0, a[0]);
			Assert::AreEqual(10.0, a[4]);
		}
	};
}