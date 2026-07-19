
#include "PmergeMe.hpp"


std::vector<int> mergeSort(std::vector<int> vec){
	if (vec.size() <= 1)
		return vec;

	int mid = vec.size() / 2;
	std::vector<int> left(vec.begin(), vec.begin() + mid);
	std::vector<int> right(vec.begin() + mid, vec.end());

	left = mergeSort(left);
	right = mergeSort(right);

	int * i = left.data(), *j = right.data();
	std::size_t x = 0, y = 0;
	std::vector<int> res;
	while (x < left.size() && y < right.size()){
		if (*(i + x) <= *(j + y)){
            res.push_back(*(i + x));
            ++x;
		}
        else{
            res.push_back(*(j + y));
            ++y;
		}
	}
	while (x < left.size())
		res.push_back(*(i + x++));
	while (y < right.size())
		res.push_back(*(j + y++));

	return res;
}

void insertionSort(std::vector<int> &v){

	int *i = v.data();
	int elem;
	int y;

	std::size_t x = 1;
	while (x < v.size()){
		y = x - 1;
		elem = *(i + x);
		while (y >= 0 && *(i + y) > elem){
			*(i + y + 1) = *(i + y);
			y--;
		}
		*(i + y + 1) = elem;
		x++;
	}

	return;
}

typedef std::vector<std::pair<int, int> > vecPair;

void generateJSNums(std::vector<int> &js, int size){
	int jacobNum = 0;
	int i = 2;
	while (jacobNum < size){
		jacobNum = (std::pow(2, i + 1) + std::pow(-1, i)) / 3;
		js.push_back(jacobNum);
		std::cout << js.back() << std::endl;
		++i;
	}
} 

void mergeInsertion(std::vector<int> &v){

	int leftOut = - 1;
	if(v.size() < 2)
		return;
	vecPair pairs;
	std::vector<int> bbcs;

	for(std::size_t i = 0; i + 1 < v.size(); i += 2) {
		int first = v[i];
		int second = v[i + 1];

		if (second > first)
			std::swap(first, second);
			
		pairs.push_back(std::make_pair(first, second));
		bbcs.push_back(first);
	}

	if (v.size() % 2 != 0)
		leftOut = v.back();

	mergeInsertion(bbcs);

	std::vector<int> ret;
	std::vector<int> pending;

	for(std::size_t i = 0; i < bbcs.size(); ++i){
		vecPair::iterator j = pairs.begin();
		while (j->first != bbcs[i])
			++j;
		if (i == 0)
			ret.push_back(j->second);
		else
			pending.push_back(j->second);
		ret.push_back(j->first);		
	}

	if (leftOut != -1)
		pending.push_back(leftOut);

	std::vector<int > jsNums;
	generateJSNums(jsNums, static_cast<int>(pending.size()));

	// for (std::size_t i = 0; i < pairs.size(); ++i){
	// 	std::cout << pairs[i][0] << std::endl;
	// 	if (pairs[i].size() > 1)
	// 		std::cout << pairs[i][1] << std::endl;

	// 	std::cout << "------\n";

	// }

}