#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>
#include <vector>
using namespace std;

constexpr double PI = 3.14159265358979323846;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    double v; int dz, n;
    if (!(cin >> v >> dz >> n)) return 0;
    double x = 0.0, z = 0.0, distance = 0.0;
    cout << fixed << setprecision(0);
    for (int i = 1; i <= n; ++i) {
        double yawDeg, pitchDeg; int sx, sy; double dt;
        cin >> yawDeg >> pitchDeg >> sx >> sy >> dt;
        if (sx * sx + sy * sy < dz * dz) {
            cout << i << ' ' << llround(x) << ' ' << llround(z) << " ZONE_MORTE\n";
            continue;
        }
        const double yaw = yawDeg * PI / 180.0;
        const double pitch = pitchDeg * PI / 180.0;
        double fx = -sin(yaw) * cos(pitch);
        double fz = -cos(yaw) * cos(pitch);
        const double length = hypot(fx, fz);
        if (length <= 0.0001) {
            cout << i << ' ' << llround(x) << ' ' << llround(z) << " VERTICAL\n";
            continue;
        }
        fx /= length; fz /= length;
        const double rx = -fz, rz = fx;
        const double magnitude = hypot(static_cast<double>(sx), static_cast<double>(sy)) / 1000.0;
        const double minimum = dz / 1000.0;
        const double intensity = (magnitude - minimum) / (1.0 - minimum);
        const double d = v * intensity * dt / 1000.0;
        const double nx = sx / (1000.0 * magnitude);
        const double ny = sy / (1000.0 * magnitude);
        const double px = (fx * ny + rx * nx) * d;
        const double pz = (fz * ny + rz * nx) * d;
        x += px; z += pz; distance += hypot(px, pz);
        cout << i << ' ' << llround(x) << ' ' << llround(z) << " MARCHE\n";
    }
    if (n == 0) cout << "AUCUNE IMAGE\n";
    cout << "DISTANCE " << llround(distance) << '\n';
}
