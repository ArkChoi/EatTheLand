//ÇÁ·Î±×·¡¸Ó½º : ¶¥µû¸Ô±â (Lv. 2)
//
/*

*/

#include <iostream>
#include <string>
#include <vector>

void VectorInput(std::vector<std::vector<int>>& InLand);
int solution(std::vector<std::vector<int> > land);
void PrintVector(std::vector<std::vector<int>>& InLand);
void MaxNumberAndIndex(int Y, int& InMaxNumber, int& InMaxNumberIndex, int& InNextMaxNumber, std::vector<std::vector<int>>& InLand);
int MaxNumberFind(std::vector<std::vector<int>>& InLand);

int main()
{
    std::vector<std::vector<int>> Land;
    int TempResult;

    VectorInput(Land);

    TempResult = solution(Land);
    std::cout << TempResult;

    return 0;
}

void VectorInput(std::vector<std::vector<int>>& InLand)
{
    std::cout << "VectorInputSize : ";
    int TempLoop = 0;
    std::cin >> TempLoop;
    for (int i = 0; i < TempLoop; i++)
    {
        std::cout << "VectorIndexSize: ";
        int TempIndexLoop = 0;
        std::cin >> TempIndexLoop;
        std::vector<int> TempVector;
        for (int j = 0; j < TempIndexLoop; j++)
        {
            std::cout << "VectorIndexNumber: ";
            int TempNumber = 0;
            std::cin >> TempNumber;
            TempVector.push_back(TempNumber);
        }
        InLand.push_back(TempVector);
    }
}

int solution(std::vector<std::vector<int>> land)
{
    PrintVector(land);

    int MaxNumber = 0;
    int MaxNumberIndex = 0;
    int NextMaxNumber = 0;

    for (int i = 0; i < land.size(); i++)
    {
        if (i==0)
        {
            continue;
        }
        MaxNumberAndIndex(i-1, MaxNumber, MaxNumberIndex, NextMaxNumber, land);
        for (int j = 0; j < land[i].size(); j++)
        {
            if (j == MaxNumberIndex)
            {
                land[i][j] = land[i][j] + NextMaxNumber;
            }
            else
            {
                land[i][j] = land[i][j] + MaxNumber;
            }
        }
    }
    std::cout << std::endl;
    PrintVector(land);

    return MaxNumberFind(land);
}

void PrintVector(std::vector<std::vector<int>>& InLand)
{
    int y = InLand.size();
    for (int i = 0; i < y; i++)
    {
        int x = InLand[i].size();
        for (int j = 0; j < x; j++)
        {
            std::cout << InLand[i][j];
        }
        std::cout << std::endl;
    }
}

void MaxNumberAndIndex(int Y, int& InMaxNumber, int& InMaxNumberIndex, int& InNextMaxNumber, std::vector<std::vector<int>>& InLand)
{
    int MaxNumber = 0;
    int MaxNumberIndex = 0;
    int NextMaxNumber = 0;

    for (int j = 0; j < InLand[Y].size(); j++)
    {
        if (MaxNumber < InLand[Y][j])
        {
            NextMaxNumber = MaxNumber;
            MaxNumber = InLand[Y][j];
            MaxNumberIndex = j;
        }
        if (NextMaxNumber < InLand[Y][j] && InLand[Y][j] <= MaxNumber && MaxNumberIndex !=j)
        {
            NextMaxNumber = InLand[Y][j];
        }
    }

    InNextMaxNumber = NextMaxNumber;
    InMaxNumber = MaxNumber;
    InMaxNumberIndex = MaxNumberIndex;
}

int MaxNumberFind(std::vector<std::vector<int>>& InLand)
{
    int MaxNumber = 0;
    int Y;
    Y = InLand.size() - 1;

    for (int i = 0; i < InLand[Y].size(); i++)
    {
        if (MaxNumber < InLand[Y][i])
        {
            MaxNumber = InLand[Y][i];
        }
    }

    return MaxNumber;
}
