char* addBinary(char* a, char* b) {
    int i = (int)strlen(a) - 1;
    int j = (int)strlen(b) - 1;
    int maxLen = (i > j ? i : j) + 1;
    char* result = malloc(maxLen + 2); 
    if (result == NULL) {
        return NULL;
    }

    int k=0;
    int carry=0;

    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;

        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';

        result[k++] = (sum % 2) + '0';
        carry = sum/2;
    }

    result[k] = '\0';
    for (int left = 0, right = k - 1; left < right; left++, right--) {
        char temp = result[left];
        result[left] = result[right];
        result[right] = temp;
    }
    return result;
}
