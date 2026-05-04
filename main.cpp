#include <iostream>
#include <memory>
#include <vector>

using namespace std;

template <typename T>
class queue {
private:
	vector <T> list;

public:
	void push(T data) {
		list.push_back(data);
	}

	T pop() {
		T firstValue = list.front();
		list.erase(list.begin());
		return firstValue;
	}

};

template <typename T>
class quack {
private:
	vector <T> list;

public:
	void push_front(T data) {
		list.insert(list.begin(), data);
	}

	T pop_front() {
		T firstValue = list.front();
		list.erase(list.begin());
		return firstValue;
	}
	
	void push_back(T data) {
		list.push_back(data);
	}

	T pop_back() {
		T lastValue = list.back();
		list.pop_back();
		return lastValue;
	}

};

int main() {

	








}