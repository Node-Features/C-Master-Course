#include <iostream>
#include <string>

struct AiRequest {
    std::string prompt;
};

struct AiResponse {
    std::string text;
    bool ok;
};

class AiClient {
public:
    virtual ~AiClient() = default;
    virtual AiResponse complete(const AiRequest& request) = 0;
};

class FakeAiClient : public AiClient {
public:
    AiResponse complete(const AiRequest& request) override {
        return {
            "Fake AI recommendation for prompt: " + request.prompt,
            true
        };
    }
};

class TreasuryAssistant {
public:
    TreasuryAssistant(AiClient& client) : client{client} {}

    void analyze() {
        AiResponse response = client.complete(AiRequest{
            "Analyze portfolio risk and require human approval for actions."
        });

        if (response.ok) {
            std::cout << response.text << std::endl;
        }
    }

private:
    AiClient& client;
};

int main() {
    FakeAiClient client;
    TreasuryAssistant assistant{client};
    assistant.analyze();

    return 0;
}
