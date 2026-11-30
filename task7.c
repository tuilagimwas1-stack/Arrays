/*#include <stdio.h>

#define BUFFER_SIZE 5

void printBuffer(int buffer[], int start, int count) {
    for (int i = 0; i < count; i++) {
        printf("%d ", buffer[(start + i) % BUFFER_SIZE]);
    }
    printf("\n");
}
int main() {
    int buffer[BUFFER_SIZE] = {0};
    int start = 0, count = 0;

    int inputs[] = {10, 12, 14, 15, 13, 18, 20};
    int numInputs = sizeof(inputs) / sizeof(inputs[0]);

    for (int i = 0; i < numInputs; i++) {
        buffer[start] = inputs[i];
        start = (start + 1) % BUFFER_SIZE;
        if (count < BUFFER_SIZE) {
            count++;
        }
        printf("Current buffer: ");
        printBuffer(buffer, (start - count + BUFFER_SIZE) % BUFFER_SIZE, count);
    }
    printf("Oldest value: %d\n", buffer[(start - count + BUFFER_SIZE) % BUFFER_SIZE]);
    return 0;
}
*/
