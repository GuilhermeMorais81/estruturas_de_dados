import java.util.Arrays;

public class ArrayList<T> {
    private int quantity;
    private int capacity;
    
    private Object[] elements;
    private static final int MIN_CAPACITY = 4;

    public int getQuantity() {
        return quantity;
    }

    public int getCapacity() {
        return capacity;
    }

    public ArrayList() {
        quantity = 0;
        capacity = MIN_CAPACITY;
        elements = new Object[capacity];
    }

    public boolean isEmpty() {
        return quantity == 0;
    }

    public boolean isFull() {
        return quantity == capacity;
    }

    public void add(T newEl) {
        if(isFull()) redimension(2);
        elements[quantity++] = (T) newEl;
    }
    
    public void remove() throws Exception {
        if(isEmpty()) throw new Exception("Array is empty");
        quantity--;
        if(capacity > MIN_CAPACITY && quantity == capacity / 4) redimension(0.5f);
    }

    private void redimension(float factor) {
        var newArr = Arrays.copyOf(elements, (int) (capacity * factor));
        elements = newArr;
        capacity = newArr.length;
    }

    @Override
    public String toString() {
        if(isEmpty()) return "[]";
        var sb = new StringBuilder();
        for(int i = 0; i < quantity; i++) sb.append(elements[i] + " | ");
        return sb.toString();
    }

}
