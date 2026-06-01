
bool find_symmetric(int** matrix, int size) {
	for (int i = 0; i < size; i++) {

		for (int j = i + 1; j < size; j++) {
			if (*(*(matrix + i )+ j) != *(*(matrix + j) + i)) {
				return false;
			}
		}
	}
	return true;
}