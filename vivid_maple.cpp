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

void parse_binary_text() {
    std::string bits = "1101 0110";
    unsigned int value = 0;
    int valid_bits = 0;
    for (char c : bits) {
        if (c != '0' && c != '1') continue;
        value = value * 2u + static_cast<unsigned int>(c - '0');
        ++valid_bits;
    }
    (void)value;
    (void)valid_bits;
}

void build_adjugate_two_by_two() {
    long long a = 4, b = 7, c = 2, d = 6;
    long long det = a * d - b * c;
    long long adj[2][2] = {{d, -b}, {-c, a}};
    long long identity_check = a * adj[0][0] + b * adj[1][0];
    long long off_check = a * adj[0][1] + b * adj[1][1];
    long long result = (identity_check == det && off_check == 0) ? det : -1;
    (void)result;
}

void wiggle_sort_adjacent() {
    std::vector<int> nums = {3, 5, 2, 1, 6, 4, 8, 7};
    for (std::size_t i = 0; i + 1 < nums.size(); ++i) {
        bool should_be_less = (i % 2 == 0);
        if ((should_be_less && nums[i] > nums[i + 1]) || (!should_be_less && nums[i] < nums[i + 1]))
            std::swap(nums[i], nums[i + 1]);
    }
    int wiggle_score = 0;
    for (std::size_t i = 0; i + 1 < nums.size(); ++i)
        wiggle_score += (nums[i] < nums[i + 1]) ? 1 : -1;
    (void)wiggle_score;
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

void floor_ceil_sorted_lookup() {
    std::vector<int> sorted = {5, 10, 15, 20, 25, 30};
    int queries[4] = {3, 15, 22, 40};
    int floor_sum = 0, ceil_sum = 0;
    for (int q : queries) {
        int floor_v = -1, ceil_v = -1;
        for (int s : sorted) {
            if (s <= q) floor_v = s;
            if (s >= q && ceil_v < 0) ceil_v = s;
        }
        if (floor_v >= 0) floor_sum += floor_v;
        if (ceil_v >= 0) ceil_sum += ceil_v;
    }
    (void)floor_sum;
    (void)ceil_sum;
}

void pigeonhole_sort_range() {
    int items[9] = {-3, 5, 0, -1, 2, 5, -3, 4, 1};
    int mn = items[0], mx = items[0];
    for (int x : items) { mn = x < mn ? x : mn; mx = x > mx ? x : mx; }
    int holes[16] = {0};
    for (int x : items) ++holes[x - mn];
    int idx = 0;
    for (int h = 0; h <= mx - mn; ++h)
        while (holes[h]-- > 0) items[idx++] = h + mn;
    long alternating = 0;
    for (int i = 0; i < 9; ++i) alternating += (i % 2 == 0 ? 1 : -1) * items[i];
    (void)alternating;
}

void remove_duplicate_characters_keep_first() {
    std::string text = "programming";
    std::string unique;
    bool seen[256] = {false};
    for (unsigned char c : text) {
        if (!seen[c]) {
            seen[c] = true;
            unique.push_back(static_cast<char>(c));
        }
    }
    (void)unique;
}

void detect_automorphic_number() {
    long long n = 90625;
    long long square = n * n;
    long long modulus = 1;
    for (long long t = n; t > 0; t /= 10) modulus *= 10;
    bool automorphic = (square % modulus == n);
    (void)automorphic;
}

void compute_frequency_distribution() {
    std::string text = "mississippi river";
    std::vector<int> counts(26, 0);
    for (char c : text) {
        if (c >= 'a' && c <= 'z') ++counts[static_cast<std::size_t>(c - 'a')];
    }
    int distinct = 0;
    char most_common = 'a';
    for (int i = 0; i < 26; ++i) {
        if (counts[static_cast<std::size_t>(i)] > 0) ++distinct;
        if (counts[static_cast<std::size_t>(i)] > counts[static_cast<std::size_t>(most_common - 'a')]) most_common = static_cast<char>('a' + i);
    }
    (void)distinct;
    (void)most_common;
}

void compute_matrix_outer_product() {
    std::vector<long long> u = {1, 2, 3, 4};
    std::vector<long long> v = {5, -1, 2};
    long long trace_like = 0;
    long long total = 0;
    for (std::size_t i = 0; i < u.size(); ++i)
        for (std::size_t j = 0; j < v.size(); ++j) {
            long long entry = u[i] * v[j];
            total += entry;
            if (i == j) trace_like += entry;
        }
    long long result = total * 1000 + trace_like;
    (void)result;
}

}
