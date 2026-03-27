#pragma once

#include <string>

namespace paths {

// Returns the directory containing the running executable, using platform
// APIs (no Qt).  Falls back to argv[0] heuristics if the platform call fails.
std::string executableDir();

// Returns "{executableDir}/../modules" if that directory exists, or empty.
std::string bundledModulesDir();

} // namespace paths
