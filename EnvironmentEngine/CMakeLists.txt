# CMakeList.txt : CMake project for EnvironmentEngine, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable(EnvironmentEngine
    src/main.cpp
    "src/core/Grid2D.hpp"
    "src/core/Grid2D.tpp" "src/terrain/noise/Perlin.cpp" "src/terrain/noise/BseNoise.cpp" "src/terrain/noise/Simplex.cpp")
if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET EnvironmentEngine PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
