import java.util.Arrays;
class reverse1{

        static void leftRotate(int arr[], int k) {

        int n = arr.length;
        k = k % n;

        reverse(arr, 0, k - 1);     // Reverse first k elements
        reverse(arr, k, n - 1);     // Reverse remaining elements
        reverse(arr, 0, n - 1);     // Reverse whole array
    }


    static void reverse(int arr[], int start, int end) {

        while(start < end) {

            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;

            start++;
            end--;
        }
    }
     // Check perfect square
    static boolean isPerfectSquare(int num) {
        int root = (int) Math.sqrt(num);
        return root * root == num;
    }

    // Check Fibonacci number
    static boolean isFibonacci(int n) {
        return isPerfectSquare(5 * n * n + 4) ||
               isPerfectSquare(5 * n * n - 4);
    }
    public static int first_largest(int[] arr) {
        int first_largest=Integer.MIN_VALUE;
        for (int i = 0; i < arr.length; i++) {
            if (first_largest<arr[i]) {
                first_largest=arr[i];
            }
        }
        return first_largest;
    }
     public static void maxMin(int[] arr) {

        int max =Integer.MIN_VALUE;
        int min =Integer.MAX_VALUE;

        for(int i = 1; i < arr.length; i++) {

            if(arr[i] > max)
                max = arr[i];

            if(arr[i] < min)
                min = arr[i];
        }

        System.out.println("Maximum = " + max);
        System.out.println("Minimum = " + min);
    }
    public static void rev1(int[] arr) {
        int s=0; int e=arr.length-1;
         while (s<e) {
              int temp=arr[s];
              arr[s]=arr[e];
              arr[e]=temp;
              s++;e--;
         }

    }
    public static int[] rev2(int[] arr) {
        int arr1[]=new int[arr.length]; int c=0;
        for (int i = arr.length-1; i>=0; i--) {
            arr1[c++]=arr[i];
        }
        return arr1;
    }
    public static void main(String[] args) {
        int arr[]={3,4,5,6};
        System.out.println(Arrays.toString(arr));
        rev1(arr);
        System.out.println(Arrays.toString(arr));
        int arr1[]=rev2(arr);
        System.out.println(Arrays.toString(arr1));
        System.out.println(first_largest(arr1));
        int first_largest=first_largest(arr1);
        for (int i = 0; i < arr1.length; i++) {
            if (first_largest==arr1[i]) {
                arr1[i]=-1;
            }
        }
        System.out.println(first_largest(arr1));
    }
}