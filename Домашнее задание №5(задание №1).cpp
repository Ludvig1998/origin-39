// Домашнее задание №5(задание №1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <map>


int main()
{
	std::vector<std::string> vec = {"Hello world!!"};
	for (const auto& elem : vec)
	{
		std::cout << elem << " ";
	}
	const char* dynamicCharArray = vec[0].c_str();
	std::cout << std::endl;
	std::map<char, int> m;
	for (int i = 0; i < vec[0].length(); i++)
	{
		m[dynamicCharArray[i]]++;
	}
	std::cout << std::endl;
	std::vector<std::pair<int, char>> Vector;
	for (const auto& elem : m) {
		Vector.emplace_back(elem.second, elem.first);
	}

	std::sort(Vector.begin(), Vector.end(),
		[](const auto& a, const auto& b) { return a.first > b.first; });

	for (const auto& el : Vector) 
	{
		std::cout << el.second << " - " << el.first << std::endl;
		
	}
	return 0;
}


