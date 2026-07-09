import java.util.Scanner;

public class Solution {

    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        if(in.hasNextLine()){
            String line = in.nextLine();
            String[] tokens = line.trim().split("\\s+");
            int len = tokens.length();

            int first = Integer.parseInt(tokens[0]);
            int second = Integer.parseInt(tokens[1]);
            int last = Integer.parseInt(tokens[len - 1]);

            int d = second - first;

            string direction = (d>0) ? "Increasing" : "Decreasing";

            int prev = first - d;
            int next = last + d;

            System.out.println(direction + " " + first + " " + last);
        }
        in.close();
    }
}