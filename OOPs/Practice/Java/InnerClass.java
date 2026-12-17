import java.util.*;

public interface Greeting {
    void sayHello();
}
class Robot {
    private String name;

    public Robot(String name) {
        this.name = name;
    }

    public void performAction() {
        System.out.println(name + " is performing an action.");
    }

    // Non-static inner class
    class Arm {
        public void pickItem() {
            System.out.println(name + " arm picking an item.");
        }
    }

    // Static nested class
    static class Processor {
        public void process() {
            System.out.println("Processor analyzing the data.");
        }
    }

    // Method demonstrating a local inner class
    public void manageSensors() {
        class Sensor {
            public void sense() {
                System.out.println(name + " sensor detecting obstacles.");
            }
        }

        Sensor sensor = new Sensor();
        sensor.sense();
    }

    // Anonymous inner class
    public void executeTask() {
        Task task = new Task() {
            @Override
            public void execute() {
                System.out.println(name + " executing a custom task.");
            }
        };
        task.execute();
    }

    interface Task {
        void execute();
    }
}

public class InnerClass {
    public static void main(String[] args) {
        // Anonymous inner class
        Greeting greeting = new Greeting() { 
            public void sayHello() {
                System.out.println("Hello, World!");
            }
        };
 
        greeting.sayHello(); // Output: Hello, World!
    }
}