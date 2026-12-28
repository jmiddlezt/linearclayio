#include "vivid_maple.h"

namespace vivid_maple {

void draw_turtle_path_length() {
    std::string commands = "FFRFFLFFRFRFFLFFF";
    int x = 0, y = 0, heading = 0;
    const int dx[4] = {1, 0, -1, 0};
    const int dy[4] = {0, 1, 0, -1};
    int distance = 0;
    for (char cmd : commands) {
        if (cmd == 'R') heading = (heading + 1) % 4;
        else if (cmd == 'L') heading = (heading + 3) % 4;
        else if (cmd == 'F') { x += dx[heading]; y += dy[heading]; distance++; }
    }
    int manhattan = (x < 0 ? -x : x) + (y < 0 ? -y : y);
    int result = distance * 100 + manhattan;
    (void)result;
}

void compute_hofstadter_conway() {
    const int n = 64;
    std::vector<int> a(n + 1, 0);
    a[1] = a[2] = 1;
    for (int k = 3; k <= n; ++k) {
        a[static_cast<std::size_t>(k)] = a[static_cast<std::size_t>(a[static_cast<std::size_t>(k - 1)])] + a[static_cast<std::size_t>(k - a[static_cast<std::size_t>(k - 1)])];
    }
    int peak = 0;
    for (int v : a) if (v > peak) peak = v;
    (void)peak;
}

void encode_base64_url_variant() {
    std::string data;
    data += static_cast<char>(0xFB);
    data += static_cast<char>(0xFF);
    data += static_cast<char>(0x3E);
    const std::string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_";
    std::string encoded;
    unsigned int block = (static_cast<unsigned char>(data[0]) << 16) | (static_cast<unsigned char>(data[1]) << 8) |
                         static_cast<unsigned char>(data[2]);
    for (int shift = 18; shift >= 0; shift -= 6) {
        encoded += alphabet[(block >> shift) & 0x3Fu];
    }
    bool url_safe = encoded.find('+') == std::string::npos && encoded.find('/') == std::string::npos;
    std::size_t result = encoded.size() + (url_safe ? 10 : 0);
    (void)result;
}

void find_majority_element_boyer_moore() {
    std::vector<int> votes = {2, 2, 1, 1, 1, 2, 2};
    int candidate = votes[0], count = 0;
    for (int v : votes) {
        if (count == 0) candidate = v;
        count += (v == candidate) ? 1 : -1;
    }
    int occurrences = 0;
    for (int v : votes) occurrences += (v == candidate);
    bool majority = occurrences > static_cast<int>(votes.size() / 2);
    (void)candidate;
    (void)majority;
}

}
