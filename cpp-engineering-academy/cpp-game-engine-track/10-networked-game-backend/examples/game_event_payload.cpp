#include <iostream>
#include <string>

struct GameEvent {
    std::string session_id;
    std::string player_id;
    std::string type;
    int score_delta;
};

std::string to_json(const GameEvent& event) {
    return "{"
        "\"session_id\":\"" + event.session_id + "\","
        "\"player_id\":\"" + event.player_id + "\","
        "\"type\":\"" + event.type + "\","
        "\"score_delta\":" + std::to_string(event.score_delta) +
    "}";
}

int main() {
    GameEvent event{"session-001", "player-001", "coin_collected", 10};
    std::cout << to_json(event) << std::endl;

    return 0;
}
