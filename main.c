        #include <stdio.h>
    #include <stdlib.h>
    #include <stdbool.h>
    #include <math.h>

    int hw3_primes_binary_search(int arr[], int n, int target);
    int sub_array_max_index(int arr[], int n, int target);
    int sub_array_min_index(int arr[], int n, int target);
    int get_k(int num);

    int get_k(int num) {
        int mink_index = 2,midk_index,i = 2;
        if (num % 3 != 0){return 0;}
        if (num / 3 % 3 != 0){return 1;}
        while(num % (int)pow(3,i) == 0) {
            mink_index = i;
            i = i*2;}
        int maxk_index = i;
        while (maxk_index >= mink_index)
            {midk_index = (maxk_index+mink_index) /2;
        int mid_k = (int)pow(3,midk_index);
        if(num % mid_k != 0) {maxk_index = midk_index-1; //numk<midk
        } else if ((num / 3) % mid_k == 0) {mink_index = midk_index+1;
        } else     {return midk_index;}          //numk=midk
        }return -1;}
    int sub_array_max_index(int arr[], int n, int target) {
        int k_target = get_k(target);
        int max_index = n-1;
        int min_index = 0;
        while (max_index >= min_index){int mid_index = (max_index+min_index) /2;
        if (get_k(arr[mid_index]) == k_target) {
        if(mid_index == n-1 || get_k(arr[mid_index]) < get_k(arr[mid_index+1]))
            {return mid_index;}
                min_index = mid_index+1;}
        else if(get_k(arr[mid_index]) > k_target) max_index = mid_index-1;
        else if(get_k(arr[mid_index]) < k_target) min_index = mid_index+1;
        }return -1;}
    int sub_array_min_index(int arr[], int n, int target) {
        int k_target = get_k(target);
        int max_index = n-1;
        int min_index = 0;
        while (max_index >= min_index) {
            int mid_index = (max_index+min_index)/2;
        if (get_k(arr[mid_index]) == k_target) {
        if(mid_index == 0 || get_k(arr[mid_index]) > get_k(arr[mid_index-1]))
                {return mid_index;}
                max_index = mid_index-1;}
            else if(get_k(arr[mid_index]) > k_target) max_index = mid_index-1;
            else if(get_k(arr[mid_index]) < k_target) min_index = mid_index+1;
        }return -1;}
    int hw3_primes_binary_search(int arr[], int n, int target) {
        int max_index = sub_array_max_index(arr, n, target);
        int min_index = sub_array_min_index(arr, n, target);
        while (max_index >= min_index) {
             int mid_index = (max_index + min_index) /2;
            if (arr[mid_index] == target) {
                if (mid_index == 0 || arr[mid_index] > arr[mid_index-1] ||
                    get_k(arr[mid_index]) > get_k(arr[mid_index-1])) {
                    return mid_index;
                }max_index = mid_index-1;}
           else if (arr[mid_index] > target) max_index = mid_index-1;
           else if (arr[mid_index] < target) min_index = mid_index+1;
        }return -1;}
    int main(void) {
        // read the array (length and items)
        int n, target;
        if (scanf("%d", &n) != 1) {
            return 1;}
        int *arr = (int*) malloc(sizeof(int) * n);
        if (!arr) {return 1;}
        for (int i = 0; i < n; i++) {
            if (scanf("%d", arr + i) != 1) {
                free(arr);
                return 1;}}
        if (scanf("%d", &target) != 1) {free(arr);
            return 1;}
        printf("%d", hw3_primes_binary_search(arr, n, target));
        free(arr);
        return 0;}
/*int main2() {
        int arr[] = {1, 2, 3, 3, 3, 3, 3, 6, 6, 6, 6, 9, 9, 9, 9, 18, 18, 27, 27, 243};
        int n = sizeof(arr) / sizeof(arr[0]);int target = 6;
        int max_index = sub_array_max_index(arr, n, target);
        printf("Max index with k_target = %d is: %d\n", get_k(target), max_index);
        int min_index = sub_array_min_index(arr, n, target);
        printf("Max index with k_target = %d is: %d\n", get_k(target), min_index);
        int index=hw3_primes_binary_search(arr, n, target);
        printf("index is %d\n", index);
    }

int main3(void) {
        int arr[] = {5 ,13, 3, 3, 6, 39, 9};
        int n = 7;int target = 39;
        int max_index = sub_array_max_index(arr, n, target);
        printf("Max index with k_target = %d is: %d\n", get_k(target), max_index);
        int min_index = sub_array_min_index(arr, n, target);
        printf("Max index with k_target = %d is: %d\n", get_k(target), min_index);
        int index=hw3_primes_binary_search(arr, n, target);
        printf("index is %d\n", index);
        printf("expected 5\n");
        int arr2[] = {2, 4, 3 ,3, 3, 3 ,6, 6};
        int n2 = 8;int target2 = 3;
        int max_index2 = sub_array_max_index(arr2, n2, target2);
        printf("Max index with k_target = %d is: %d\n", get_k(target2), max_index2);
        int min_index2 = sub_array_min_index(arr2, n2, target2);
        printf("Max index with k_target = %d is: %d\n", get_k(target2), min_index2);
        int index2=hw3_primes_binary_search(arr2, n2, target2);
        printf("index is %d\n", index2);
        printf("expected 2\n");
        int arr3[] = {2 ,4 ,3 ,6};
        int n3 = 4;int target3 = 7;
        int max_index3 = sub_array_max_index(arr3, n3, target3);
        printf("Max index with k_target = %d is: %d\n", get_k(target3), max_index3);
        int min_index3 = sub_array_min_index(arr3, n3, target3);
        printf("Max index with k_target = %d is: %d\n", get_k(target3), min_index3);
        int index3=hw3_primes_binary_search(arr3, n3, target3);
        printf("index is %d\n", index3);
        printf("expected -1\n");}*/



