#include <vector>
#include <iostream>
#include <print>

using  std::vector;
using std::cout;
using std::endl;


int main() {

	//vector container that stores all the integer data
	vector<int> container;

	for (int i = 1; i <= 4; i++)
		container.push_back(i);
	cout << "Here is what is int the container:\n";
	cout << "----------------------------------" << endl;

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
	cout << endl;
	cout << "Container now contains: \n";
	for (p = container.begin(); p != container.end(); p++)
		cout << *p << " ";
	cout  << endl;
	
	cout << "============================================" << endl;

	//desmostrate bidirectional and random access iterators.
	cout << "\nBiderectional and Random Access Iterator Use" << endl;
	vector<char>char_container;
	char_container.push_back('A');
	char_container.push_back('B');
	char_container.push_back('C');
	char_container.push_back('D');
	char_container.push_back('E');

	vector<char>::iterator char_it;
	for (char_it = char_container.begin(); char_it != char_container.end(); char_it++)
			cout << *char_it << " " ;
	cout << endl;
	cout << "============================================" << endl;

	//Reverse Iterator
	cout << "\nReverse Iterator Example\n\n";
	vector<char>reverse_container;
	
	reverse_container.push_back('A');
	reverse_container.push_back('B');
	reverse_container.push_back('C');
	reverse_container.push_back('E');
	reverse_container.push_back('F');
	
	cout << "Forward:\n";
	vector<char>::iterator it;
	for (it = reverse_container.begin();
		it != reverse_container.end();
		it++)
		cout << *it << " ";

	cout << "\nReverse:\n";
	vector<char>::reverse_iterator rp;
	for (rp = reverse_container.rbegin(); rp != reverse_container.rend(); rp++)\
		cout << *rp << " ";
	cout << endl;
		


	return 0;
}