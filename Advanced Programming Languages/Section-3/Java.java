public class MemoryExample {
    public static void main(String[] args) {
        int[] data = new int[]{1, 2, 3, 4, 5}; // allocated on heap
        System.out.println("Data length: " + data.length);

        data = null;  // object is now unreachable
        System.gc();  // request garbage collection (not guaranteed immediately)
    }
}
