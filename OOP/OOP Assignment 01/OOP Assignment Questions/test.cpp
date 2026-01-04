#include "Submission.cpp"
#include <gtest/gtest.h>


// Q1: String and Array Manipulation

TEST(RemoveSentence,ETest1)
{
	char* Para = "Helpdesk: There is an icon on your computer labeled My Computer. Double \n click on it. User: What's your computer doing on mine?";
	char* input = "Double \n click on it.";
	char* output = "Helpdesk: There is an icon on your computer labeled My Computer. User: What's your computer doing on mine?";
	ASSERT_EQ(0,strcmp(output, removeSentence(Para, input)));
}

TEST(RemoveSentence,ETest2)
{
	char* Para = "There are only 10 types of people in the world: those who understand binary, and those who don't.";
	char* input = "in the world: ";
	char* output = "There are only 10 types of people those who understand binary, and those who don't.";
	ASSERT_EQ(0,strcmp(output, removeSentence(Para, input)));
}

TEST(FindSubString,ETest1)
{
	char* Str = "a";
	char* substr = "aaaaaaaa";
	int start = 0, end = 0;
	ASSERT_EQ(true, FindSubString(Str,substr,start, end));
	ASSERT_EQ(0, start);
	ASSERT_EQ(0, end);
}

TEST(FindSubString,ETest2)
{
	char* Str = "aaab";
	char* substr = "baaab";
	int start = 0, end = 0;
	ASSERT_EQ(true, FindSubString(Str,substr,start, end));
	ASSERT_EQ(3, start);
	ASSERT_EQ(3, end);
}

TEST(FindSubString,ETest3)
{
	char* Str = "dracdcacac";
	char* substr = "acda";
	int start = 0, end = 0;
	ASSERT_EQ(false, FindSubString(Str,substr,start, end));
	ASSERT_EQ(-1, start);
	ASSERT_EQ(-1, end);
}

// Q2: 3D String Matching

TEST(StringMatching, XCheck)
{
	char arr[51] = "starqrnphaeagvykahipaumoautkaxcpjazzuwbczfnifast";
	char*** mat = ConvertToDynamic(arr, 3, 4, 5);

	char* str = "fast";
	int c = 4, ans[3][4] = { {2, 2, 2, 2},
							 {3, 3, 3, 3},
							 {0, 1, 2, 3} };
	int col, ** res;

	ASSERT_EQ(1, MatchString3DArray(mat, 3, 4, 5, str, res, col));
	ASSERT_EQ(c, col);

	for (int i = 0; i < 3; i++)
		for (int j = 0; j < c; j++)
			ASSERT_EQ(ans[i][j], res[i][j]);

	DeleteArray(mat, 3, 4, 5);
	ASSERT_EQ(NULL, mat);
}

TEST(StringMatching, YCheck)
{
	char arr[51] = "starqrnphaeagvykahipaumoautkaxcpjazzuwbczfnifast";
	char*** mat = ConvertToDynamic(arr, 3, 4, 5);

	char* str = "aa";
	int c = 2, ans[3][2] = { {1, 1},
							 {0, 1},
							 {0, 0} };
	int col, ** res;

	ASSERT_EQ(1, MatchString3DArray(mat, 3, 4, 5, str, res, col));
	ASSERT_EQ(c, col);

	for (int i = 0; i < 3; i++)
		for (int j = 0; j < c; j++)
			ASSERT_EQ(ans[i][j], res[i][j]);

	DeleteArray(mat, 3, 4, 5);
	ASSERT_EQ(NULL, mat);
}

TEST(StringMatching, NULLCheck)
{
	char arr[51] = "starqrnphaeagvykahipaumoautkaxcpjazzuwbczfnifast";
	char*** mat = ConvertToDynamic(arr, 3, 4, 5);

	char* str = "easy";
	int c = 4, ans[3][4] = { {-1, -1, -1, -1},
							 {-1, -1, -1, -1},
							 {-1, -1, -1, -1} };
	int col, ** res;

	ASSERT_EQ(0, MatchString3DArray(mat, 3, 4, 5, str, res, col));
	ASSERT_EQ(c, col);

	for (int i = 0; i < 3; i++)
		for (int j = 0; j < c; j++)
			ASSERT_EQ(ans[i][j], res[i][j]);

	DeleteArray(mat, 3, 4, 5);
	ASSERT_EQ(NULL, mat);
}

TEST(StringMatching, DiagonalCheck)
{
	char arr[51] = "starqrnphaeagvykahipaumoautkaxcpjazzuwbczfnifast";
	char*** mat = ConvertToDynamic(arr, 3, 4, 5);

	char* str = "sun";
	int c = 3, ans[3][3] = { {0, 1, 2},
							 {0, 1, 2},
							 {0, 1, 2} };
	int col, ** res;

	ASSERT_EQ(1, MatchString3DArray(mat, 3, 4, 5, str, res, col));
	ASSERT_EQ(c, col);

	for (int i = 0; i < 3; i++)
		for (int j = 0; j < c; j++)
			ASSERT_EQ(ans[i][j], res[i][j]);

	DeleteArray(mat, 3, 4, 5);
	ASSERT_EQ(NULL, mat);
}

// Q3: Recursive Funstions

TEST(PerfectNumber,ETest1)
{
    ASSERT_EQ(true, isperfectNumber(496));
}
TEST(PerfectNumber,ETest2)
{
    ASSERT_EQ(false, isperfectNumber(10));
}

TEST(FindVowels,ETest1)
{
	char* input = "the fireworks exploded in the sky, creating a dazzling display of bright colors and shimmering sparks that filled the air with a deafening roar";
    ASSERT_EQ(40, findVowels(input));
}
TEST(FindVowels,ETest2)
{
    char* input = "fly by my czy crypt, shy lynx"; //that don't make any sense 
    ASSERT_EQ(0, findVowels(input));
}

TEST(FindVowels,ETest3)
{
    char* input = "wow! i can't believe it... i mean, seriously?! did that just happen; oh my goodness, it's so exciting!!!";
    ASSERT_EQ(29, findVowels(input));
}

TEST(PascalTriangle,ETest1)
{
	ASSERT_EQ(1, pascal(11,11));
}

TEST(PascalTriangle,ETest2)
{
    ASSERT_EQ(1287, pascal(13,8));
}

int main(int argc, char** argv) 
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

