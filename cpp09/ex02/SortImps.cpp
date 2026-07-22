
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
		// std::cout << js.back() << std::endl;
		++i;
	}
} 

void mergeInsertion(std::vector<int> &v){

	int inputSize = v.size();

	if(v.size() < 2)
		return;

	int leftOut = - 1;

	vecPair pairs;
	pairs.reserve(inputSize / 2);
	std::vector<int> bbcs;
	bbcs.reserve(inputSize / 2);

	for(int i = 0; i + 1 < inputSize; i += 2) {
		int first = v[i];
		int second = v[i + 1];

		if (second > first)
			std::swap(first, second);
			
		pairs.push_back(std::make_pair(first, second));
		bbcs.push_back(first);
	}

	if (inputSize % 2 != 0)
		leftOut = v.back();

	mergeInsertion(bbcs);

	v.clear();
	std::vector<int> pending;
	pending.reserve((inputSize / 2) + 1);

	for(std::size_t i = 0; i < bbcs.size(); ++i){
		vecPair::iterator j = pairs.begin();
		while (j->first != bbcs[i])
			++j;
		if (i == 0)
			v.push_back(j->second);
		else
			pending.push_back(j->second);
		v.push_back(j->first);
	}

	if (leftOut != -1)
		pending.push_back(leftOut);

	std::vector<int > jsNums;
	generateJSNums(jsNums, static_cast<int>(pending.size()));

	int prevJsNum = 1;
	int x;
	int y;

	// std::vector<int> winner_pos(pending.size());
	// for (int k = 0; k < (int)pending.size(); ++k)
	// 	winner_pos[k] = k + 2;
	// for (int i = 0; i < (int)jsNums.size(); ++i){
	// 	x = jsNums[i] - 2;
	// 	if (x >= (int)pending.size())
	// 		x = pending.size() - 1;
	// 	y = prevJsNum - 1;

	// 	int elem;
	// 	for (int j = x; j >= y; --j){
	// 		elem = pending[j];
	// 		std::vector<int>::iterator bigBegin;
	// 		if (leftOut != -1 && j == (int)pending.size() - 1)
	// 			bigBegin = v.end();
	// 		else
	// 			bigBegin = v.begin() + winner_pos[j]; 
	// 		std::vector<int>::iterator pos = std::upper_bound(v.begin(), bigBegin, elem);
	// 		int insert_idx = std::distance(v.begin(), pos);
	// 		v.insert(pos, elem);
	// 		for (int k = 0; k < (int)winner_pos.size(); ++k) {
	// 			if (winner_pos[k] >= insert_idx) {
	// 				winner_pos[k]++;
	// 			}
	// 		}
	// 	}
	// 	prevJsNum = jsNums[i];
	// }

	//----------------------------------
	for (int i = 0; i < (int)jsNums.size(); ++i){
		x = jsNums[i] - 2;
		if (x >= (int)pending.size())
			x = pending.size() - 1;
		y = prevJsNum - 1;

		int elem;
		for (int j = x; j >= y; --j){
			elem = pending[j];
			v.insert(std::upper_bound(v.begin(), v.end(), elem), elem);
		}
		prevJsNum = jsNums[i];
	}


	//-----------------------------------------------

	// for (int i = 0; i < (int)pending.size(); ++i){
	// 	int elem = pending[i];
	// 	v.insert(std::upper_bound(v.begin(), v.end(), elem), elem);
	// }
}

void mergeInsertion(std::deque<int> &v){

	int inputSize = v.size();

	if(v.size() < 2)
		return;

	int leftOut = - 1;

	vecPair pairs;
	pairs.reserve(inputSize / 2);
	std::vector<int> bbcs;
	bbcs.reserve(inputSize / 2);

	for(int i = 0; i + 1 < inputSize; i += 2) {
		int first = v[i];
		int second = v[i + 1];

		if (second > first)
			std::swap(first, second);
			
		pairs.push_back(std::make_pair(first, second));
		bbcs.push_back(first);
	}

	if (inputSize % 2 != 0)
		leftOut = v.back();

	mergeInsertion(bbcs);

	v.clear();
	std::vector<int> pending;
	pending.reserve((inputSize / 2) + 1);

	for(std::size_t i = 0; i < bbcs.size(); ++i){
		vecPair::iterator j = pairs.begin();
		while (j->first != bbcs[i])
			++j;
		if (i == 0)
			v.push_back(j->second);
		else
			pending.push_back(j->second);
		v.push_back(j->first);
	}

	if (leftOut != -1)
		pending.push_back(leftOut);

	std::vector<int > jsNums;
	generateJSNums(jsNums, static_cast<int>(pending.size()));

	int prevJsNum = 1;
	int x;
	int y;
	for (int i = 0; i < (int)jsNums.size(); ++i){
		x = jsNums[i] - 2;
		if (x >= (int)pending.size())
			x = pending.size() - 1;
		y = prevJsNum - 1;

		int elem;
		for (int j = x; j >= y; --j){
			elem = pending[j];
			v.insert(std::upper_bound(v.begin(), v.end(), elem), elem);
		}
		prevJsNum = jsNums[i];
	}
}

void mergeInsertion(std::list<int> &v){
	int inputSize = v.size();

	if(v.size() < 2)
		return;

	int leftOut = - 1;

	vecPair pairs;
	pairs.reserve(inputSize / 2);
	std::vector<int> bbcs;
	bbcs.reserve(inputSize / 2);

	std::list<int>::iterator it = v.begin();
	while (it != v.end()){
		int first = *(it++);
		int second = *(it++);

		if (second > first)
			std::swap(first, second);
			
		pairs.push_back(std::make_pair(first, second));
		bbcs.push_back(first);
	}

	if (inputSize % 2 != 0)
		leftOut = v.back();

	mergeInsertion(bbcs);

	v.clear();
	std::vector<int> pending;
	pending.reserve((inputSize / 2) + 1);

	for(std::size_t i = 0; i < bbcs.size(); ++i){
		vecPair::iterator j = pairs.begin();
		while (j->first != bbcs[i])
			++j;
		if (i == 0)
			v.push_back(j->second);
		else
			pending.push_back(j->second);
		v.push_back(j->first);
	}

	if (leftOut != -1)
		pending.push_back(leftOut);

	std::vector<int > jsNums;
	generateJSNums(jsNums, static_cast<int>(pending.size()));

	int prevJsNum = 1;
	int x;
	int y;
	for (int i = 0; i < (int)jsNums.size(); ++i){
		x = jsNums[i] - 2;
		if (x >= (int)pending.size())
			x = pending.size() - 1;
		y = prevJsNum - 1;

		int elem;
		for (int j = x; j >= y; --j){	
			elem = pending[j];
			v.insert(std::upper_bound(v.begin(), v.end(), elem), elem);
		}

		prevJsNum = jsNums[i];
	}
}