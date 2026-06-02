#include <stdio.h>
#include <string.h>
#include<conio.h>
#define MAX 100

// XOR function for binary division
void xorOperation(char dividend[], char divisor[], int divisor_len) {
    int i;
    for (i = 0; i < divisor_len; i++) {
	dividend[i] = (dividend[i] == divisor[i]) ? '0' : '1';
    }
}

// Function to compute CRC remainder
void crcEncode(char data[], char divisor[], char remainder[]) {
    int data_len = strlen(data);
    int divisor_len = strlen(divisor);
      int i;
    // Copy the first part for division
    char temp[MAX];
    strncpy(temp, data, divisor_len);
    temp[divisor_len] = '\0';

    // Perform binary division (XOR)
    for ( i = 0; i <= data_len - divisor_len; i++) {
	if (temp[0] == '1') {
	    xorOperation(temp, divisor, divisor_len);
	}

	// Shift left and bring in the next bit
	if (i + divisor_len < data_len) {
	    memmove(temp, temp + 1, divisor_len - 1);
	    temp[divisor_len - 1] = data[i + divisor_len];
	}
    }

    // Copy the remainder from the final XOR result
    strncpy(remainder, temp + 1, divisor_len - 1);
    remainder[divisor_len - 1] = '\0';
}

// Function to check for errors in received data
void checkError(char receivedData[], char divisor[]) {
    char remainder[MAX];
    crcEncode(receivedData, divisor, remainder);

    // Check if remainder is all zeros (no error)
    if (strchr(remainder, '1') == NULL) {
	printf("No error detected in the received data.\n");
    } else {
	printf("Error detected in the received data!\n");
    }
}

void main() {
    char data[MAX], divisor[MAX], remainder[MAX], transmittedData[MAX];
       int divisor_len ;
       int originalDataLength;
       int i;
    char receivedData[MAX];
    // Input Data (Dividend)
    printf("Enter data (binary): ");
    scanf("%s", data);

    // Input Divisor (Generator Polynomial)
    printf("Enter divisor (binary): ");
    scanf("%s", divisor);

    // Get the divisor length
    divisor_len = strlen(divisor);

    // Append (divisor_len - 1) zeros to the data
    originalDataLength = strlen(data);
    for (i = 0; i < divisor_len - 1; i++) {
	strcat(data, "0");
    }

    // Calculate CRC remainder
    crcEncode(data, divisor, remainder);

    // Create the final transmitted data
    strncpy(transmittedData, data, originalDataLength);  // Take only original data
    transmittedData[originalDataLength] = '\0';          // Ensure it's null-terminated
    strcat(transmittedData, remainder);                  // Add the remainder to the original data

    // Output Results
    printf("\nCRC Checksum (Remainder): %s\n", remainder);
    printf("Transmitted Data: %s\n", transmittedData);

    // Simulate error checking by asking for received data

    printf("\nEnter received data for error checking: ");
    scanf("%s", receivedData);

    // Check for errors
    checkError(receivedData, divisor);

    getch();
}