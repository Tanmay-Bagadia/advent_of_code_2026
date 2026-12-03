#include <fstream>
#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <vector>
#include <utility>
#include <cstring>
#include <cstdlib>

int main()
{
    std::ifstream file("input.txt");

    if (!file.is_open())
    {
        std::cerr << "Err: could not open file.\n";
        return 1;
    }

    std::string line;

    std::unordered_map<int, int> f;
    while (std::getline(file, line))
    {
        f[std::stoi(line)]++;
    }

    std::vector<std::pair<int, int>> v(f.begin(), f.end());
    // std::sort(v.begin(), v.end(), [](const std::pair<int, int> &a, const std::pair<int, int> &b)
    //           { return a.second > b.second; });
    std::sort(v.begin(), v.end(), [](const std::pair<int, int> &a, const std::pair<int, int> &b)
              { return a.second < b.second; });
    int ans = v[0].first * v[1].first * v[2].first;
    std::cout << "Answer: " << ans << "\n";
    file.close();
    return 0;
}