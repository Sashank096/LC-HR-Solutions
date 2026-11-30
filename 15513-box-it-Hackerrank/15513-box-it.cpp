
class Box {
private:
    int l;
    int b;
    int h;

public:
    Box() : l(0), b(0), h(0) {}

    Box(int length, int breadth, int height) : l(length), b(breadth), h(height) {}

    Box(const Box& B) : l(B.l), b(B.b), h(B.h) {}

    int getLength() const {
        return l;
    }

    int getBreadth() const {
        return b;
    }

    int getHeight() const {
        return h;
    }

    long long CalculateVolume() const {
        return 1LL * l * b * h;
    }

    bool operator<(const Box& other) const {
        if (l < other.l) {
            return true;
        }
        if (l == other.l && b < other.b) {
            return true;
        }
        if (l == other.l && b == other.b && h < other.h) {
            return true;
        }
        return false;
    }

    friend ostream& operator<<(ostream& out, const Box& B);
};

ostream& operator<<(ostream& out, const Box& B) {
    out << B.l << " " << B.b << " " << B.h;
    return out;
}




// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna