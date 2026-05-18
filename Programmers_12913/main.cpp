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
    return 0;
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
