// speed_map.hpp: mapa CAN -> velocidad real (km/h), igual criterio que can_speed_map.hpp de ego_state.
// Formato: "0:0, 60.7:58.3, 100:97.6". Interpolacion lineal y extension con la pendiente de los extremos.
#pragma once
#include <string>
#include <sstream>
#include <utility>
#include <vector>

struct SpeedMap {
  std::vector<std::pair<double, double>> pts;
  static SpeedMap parse(const std::string &text) {
    SpeedMap m;
    std::string t = text;
    for (auto &c : t) if (c == ';') c = ',';
    std::stringstream ss(t);
    std::string item;
    while (std::getline(ss, item, ',')) {
      const auto colon = item.find(':');
      if (colon == std::string::npos) continue;
      try { m.pts.emplace_back(std::stod(item.substr(0, colon)), std::stod(item.substr(colon + 1))); }
      catch (...) { continue; }
    }
    return m;
  }
  double apply(double can_kmh) const {
    if (pts.size() < 2) return can_kmh;
    size_t i = 0;
    while (i + 2 < pts.size() && can_kmh > pts[i + 1].first) ++i;
    const double dx = pts[i + 1].first - pts[i].first;
    if (dx <= 0.0) return can_kmh;
    const double slope = (pts[i + 1].second - pts[i].second) / dx;
    return pts[i].second + slope * (can_kmh - pts[i].first);
  }
};
