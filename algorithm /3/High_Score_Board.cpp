class ScoreBoard {
private: 
std::map<long long, std::pair<std::string, long long>>ticketMap;
std::map<std::string, std::multiset<long long>> gameMap;

public:
    void submitScore(long long ticketId, std::string game, long long score) {
        ticketMap[ticketId] = {game, score};
        gameMap[game].insert(score);
    
        // Record one new submission tagged with ticketId on the given game.
    }

    void revokeScore(long long ticketId) {
        if (ticketMap.count(ticketId)==0){
            return; 
        }
        else{
            ticketMap.erase(ticketId);
        }
        // Remove the submission with ticketId, if one is live.
    }

    std::optional<long long> topScore(std::string game) {
        if (gameMap.count(game) == 0 || gameMap.at(game).empty()) {
        return std::nullopt; 
    }
        long long highest = *gameMap[game].rbegin(); 
        // Return the highest live score on the game, or none if there are none.
        return highest;
    }
};
