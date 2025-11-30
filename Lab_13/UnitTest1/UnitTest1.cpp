#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_13/Lab_13.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
    public:

        TEST_METHOD(TestColoringExampleGraph)
        {
            n = 4;
            m = 5;

            for (int i = 0; i < n; i++)
            {
                color[i] = 0;
                for (int j = 0; j < n; j++)
                {
                    adj[i][j] = 0;
                }
            }

            int edges[5][2] =
            {
                {1,2},
                {2,3},
                {3,1},
                {3,4},
                {4,2}
            };

            for (int i = 0; i < 5; i++)
            {
                int u = edges[i][0] - 1;
                int v = edges[i][1] - 1;

                adj[u][v] = 1;
                adj[v][u] = 1;
            }

            int minColors = greedyColoring();

            Assert::AreEqual(3, minColors);

            Assert::IsTrue(color[0] != color[1]);
            Assert::IsTrue(color[1] != color[2]);
            Assert::IsTrue(color[2] != color[0]);
            Assert::IsTrue(color[2] != color[3]);
            Assert::IsTrue(color[3] != color[1]);
        }
    };
}
