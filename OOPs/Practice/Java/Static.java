class Counter {
    // Static variable to track the number of objects created
    private static int count = 0;

    // Default constructor increments the count
    public Counter() {
        count++;
    }

    // Static method to get the current count
    public static int getCount() {
        return count;
    }

    public static void resetCount() {
        count = 0;
    }
}
