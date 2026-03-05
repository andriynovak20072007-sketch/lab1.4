#include "pch.h"
#include "CppUnitTest.h"
#include "../PR1.4/RealMatrix.h"
#include "../PR1.4/RealMatrix.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest14
{
	TEST_CLASS(UnitTest14)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			RealMatrix a(3, 3);
			Assert::AreEqual(true, a.IsSquare());

		}
	};
}
