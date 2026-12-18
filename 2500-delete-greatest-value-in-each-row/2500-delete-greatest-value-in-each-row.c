
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int deleteGreatestValue(int** grid, int gridSize, int* gridColSize) {
    int lastUnsortedIndex = gridColSize[0] - 1;
    int answer = 0;

    while (lastUnsortedIndex >= 0) {
        int maxDeletedValue = -1;

        for (int i = 0; i < gridSize; i++) {
            int maxIndex = 0;

            for (int j = 1; j <= lastUnsortedIndex; j++) {
                if (grid[i][j] > grid[i][maxIndex]) {
                    maxIndex = j;
                }
            }

            if (grid[i][maxIndex] > maxDeletedValue) {
                maxDeletedValue = grid[i][maxIndex];
            }

            swap(&grid[i][maxIndex], &grid[i][lastUnsortedIndex]);
        }

        answer += maxDeletedValue;
        lastUnsortedIndex--;
    }

    return answer;
}
