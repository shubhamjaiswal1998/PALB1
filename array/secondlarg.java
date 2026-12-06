import java.util.Arrays;

public class secondlarg {
    public static int[] sort_o_s_1_S(int [] arr) {
        int c_0=0;int c_1=0;
        for (int i = 0; i < arr.length; i++) {
            if (arr[i]==0) {
                c_0++;
            }else{
                c_1++; 
            }
        }
        for (int i = 0; i <c_0; i++) {
            arr[i]=0;
        }
        for (int i = c_0; i <arr.length; i++) {
            arr[i]=1;
        }
        return arr;
    }
    public static int[] move_negativ(int[] arr) {
        int j=0;
        for (int i = 0; i < arr.length; i++) {
            if (arr[i]<0) {//move all -ve no left side
                int  temp=arr[i];//
                 arr[i]=arr[j];
                 arr[j]=temp;
                 j++; 
            }
        }
        return arr;
    }
    public static int sec_large(int[] arr) {
        int max1=Integer.MIN_VALUE;
        int max2=Integer.MIN_VALUE;
         for (int i = 0; i < arr.length; i++) {
            if (arr[i]>max1) {
                max1=arr[i];
            }
         }
         for (int i = 0; i < arr.length; i++) {
            if (max2<arr[i]&&arr[i]!=max1) {
                max2=arr[i];
            }
         }
        return max2;
    }
    public static void main(String[] args) {
        int arr1[]={1,4,3,5,77};
        System.out.println(sec_large(arr1));
        int arr2[]={1,-4,3,-5,77};
        System.out.println(Arrays.toString(move_negativ(arr2)));
        int arr3[]={1,0,0,1,1};
        System.out.println(Arrays.toString(sort_o_s_1_S(arr3)));
    }
    
}
