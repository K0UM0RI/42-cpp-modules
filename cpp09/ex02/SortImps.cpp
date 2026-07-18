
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
void swap(int &i, int &j){
	int tmp = i;
	i = j;
	j = tmp;
}

void mergeInsertion(std::vector<int> &v){

	if(v.size() < 2)
		return;
	std::vector<std::vector<int> > pairs;
	std::vector<int> pair;
	std::vector<int> bbcs;
	for(std::size_t i = 0; i < v.size(); ++i){
		pair.push_back(v[i]);
		if (i % 2 == 1 || i + 1 == v.size())
		{
			if (pair.size() == 2){
				if (pair[1] > pair[0])
					swap(pair[1], pair[0]);
				bbcs.push_back(pair[0]);
			}
			pairs.push_back(pair);
			pair.clear();		
		}
	}

	mergeInsertion(bbcs);

	// for (std::size_t i = 0; i < pairs.size(); ++i){
	// 	std::cout << pairs[i][0] << std::endl;
	// 	if (pairs[i].size() > 1)
	// 		std::cout << pairs[i][1] << std::endl;

	// 	std::cout << "------\n";

	// }

}