#include <vector>
#include <iostream>

using  std::vector;
using std::cout;
using std::endl;


int main() {

	//vector container that stores all the integer data
	vector<int> container;

	for (int i = 1; i <= 4; i++)
		container.push_back(i);
	cout << "Here is what is int the container:\n";

	//vector iterator called p that we will use to loop through the vector
	vector<int>::iterator p;

	//loop through the vector with the iterator (p) points to the 
	//first element of the vector and loop continues as long as p is not equal end
	for ( p = container.begin(); p != container.end(); ++p)	//begin() and end() fuction belongs to vector and list data structure
	{
		//dereferencing operator  to access the element the element the iterator points to.
		cout <<  *p  << " ";
	}
	cout << "\nSetting entries to 0:\n";
	for (p = container.begin(); p != container.end(); p++) {
		*p = 0;
	}
	cout << "Container now contains: \n";
	for (p = container.begin(); p != container.end(); p++)
		cout << *p << " ";
	cout << endl;

	return 0;
}