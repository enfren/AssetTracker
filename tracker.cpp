#include <iostream>
#include <vector>
#include <ctime>

struct Asset { std::string type; double lat, lon; };

void trackAsset(Asset& a) {
    time_t now = time(0);
    std::cout << a.type << " at (" << a.lat << ", " << a.lon << ") - Timestamp: " << ctime(&now);
    // Add real-time biosensor: e.g., "Bio alert: Nominal".
}

int main() {
    std::vector<Asset> fleet = {{"Drone", 37.77, -122.41}, {"Sat", 0.0, 0.0}};
    for (auto& a : fleet) {
        trackAsset(a);
    }
    return 0;
}
