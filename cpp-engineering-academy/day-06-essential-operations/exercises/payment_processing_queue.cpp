#include <iostream>
#include <string>
#include <utility>
#include <vector>

class PaymentRequest {
public:
    PaymentRequest(std::string wallet, double amount, std::string stablecoin, std::string memo)
        : wallet{std::move(wallet)},
          amount{amount},
          stablecoin{std::move(stablecoin)},
          memo{std::move(memo)} {
        std::cout << "PaymentRequest created" << std::endl;
    }

    PaymentRequest(const PaymentRequest& other)
        : wallet{other.wallet},
          amount{other.amount},
          stablecoin{other.stablecoin},
          memo{other.memo} {
        std::cout << "PaymentRequest copied" << std::endl;
    }

    PaymentRequest(PaymentRequest&& other) noexcept
        : wallet{std::move(other.wallet)},
          amount{other.amount},
          stablecoin{std::move(other.stablecoin)},
          memo{std::move(other.memo)} {
        other.amount = 0.0;
        std::cout << "PaymentRequest moved" << std::endl;
    }

    PaymentRequest& operator=(const PaymentRequest& other) {
        if (this == &other) {
            return *this;
        }

        wallet = other.wallet;
        amount = other.amount;
        stablecoin = other.stablecoin;
        memo = other.memo;
        std::cout << "PaymentRequest copy-assigned" << std::endl;
        return *this;
    }

    PaymentRequest& operator=(PaymentRequest&& other) noexcept {
        if (this == &other) {
            return *this;
        }

        wallet = std::move(other.wallet);
        amount = other.amount;
        stablecoin = std::move(other.stablecoin);
        memo = std::move(other.memo);
        other.amount = 0.0;
        std::cout << "PaymentRequest move-assigned" << std::endl;
        return *this;
    }

    void process() const {
        std::cout << "Processing " << amount << " " << stablecoin
                  << " from " << wallet << std::endl;
        std::cout << "Memo: " << memo << std::endl;
    }

private:
    std::string wallet;
    double amount;
    std::string stablecoin;
    std::string memo;
};

class PaymentQueue {
public:
    void enqueue(PaymentRequest request) {
        requests.push_back(std::move(request));
        std::cout << "Queued payment" << std::endl;
    }

    void process_all() const {
        for (const auto& request : requests) {
            request.process();
        }
    }

private:
    std::vector<PaymentRequest> requests;
};

int main() {
    PaymentQueue queue;

    PaymentRequest first{"wallet-006", 120.0, "USDC", "academy day 6"};
    queue.enqueue(std::move(first));

    queue.enqueue(PaymentRequest{"wallet-007", 80.0, "USDT", "second request"});

    queue.process_all();

    return 0;
}
