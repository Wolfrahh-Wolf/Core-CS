// Interface
interface PaymentGateway {
    void processPayment(double amount);
}

// CreditCardPayment Class
class CreditCardPayment implements PaymentGateway {
    @Override
    public void processPayment(double amount) {
        System.out.printf("Processing credit card payment of %.2f%n", amount);
    }
}

// UPIPayment Class
class UPIPayment implements PaymentGateway {
    @Override
    public void processPayment(double amount) {
        System.out.printf("Processing UPI payment of %.2f%n", amount);
    }
}

public class Interfaces {
    
}
