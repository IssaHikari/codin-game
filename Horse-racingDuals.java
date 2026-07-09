import java.util.*;
import java.io.*;
import java.math.*;

/**
 * Auto-generated code below aims at helping you parse
 * the standard input according to the problem statement.
 **/
class Solution {

    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        int N = in.nextInt();
        ArrayList<Integer> v = new ArrayList<>();
        for (int i = 0; i < N; i++) {
            int pi = in.nextInt();
            v.add(pi);
        }
        Collections.sort(v);

        int minn = Integer.MAX_VALUE;

        for(int i = 0; i< v.size() - 1;i++){
            int curent = v.get(i + 1) - v.get(i);
            if(minn >= curent){
                minn = curent;
            }
        }

        // Write an answer using System.out.println()
        // To debug: System.err.println("Debug messages...");

        System.out.println(minn);
    }
}