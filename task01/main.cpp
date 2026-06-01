#include "util.h"
#include "logic.h"

int main() {
	int size;

	cout << "input size of matrix: ";
	cin >> size;

	int** matrix = create(size);

	if (matrix == NULL)
	{
		return -1;
	}


	init_user(matrix, size);

	print("matris:\n");
	print(convert(matrix, size));

	bool result =find_symmetric( matrix, size);
	string msg = result ? "yes, it is stmmetric matrix" : "no, isn't symmetric matrix";

	print( msg);

	return 0;
 }