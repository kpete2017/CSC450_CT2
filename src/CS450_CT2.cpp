#include <iostream>
#include <string>

using namespace std;

int main()
{
	for (int i = 0; i < 3; i++)
	{
		string string1;
		string string2;
		string result;

		cout << "Enter the first string: ";
		getline(cin, string1);

		cout << "Enter the second string: ";
		getline(cin, string2);


		if (string1.empty() || string2.empty())
		{
			cout << "Error: either one or both of the input strings are missing" << endl;
		}
		else
		{
			result = string1 + string2;
			cout << "Result: " << result << endl;
			cout << "Length: " << result.length() << endl;
		}

		cout << endl;
	}
	return 0;
}
