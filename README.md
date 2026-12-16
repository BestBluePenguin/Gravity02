# Gravity02
Ray tracing Einsteinian physics around high mass objects

## Source layout

| Path | Responsibility |
| --- | --- |
| `src/main.cpp` | Application entry point |
| `src/core/` | Application loop, SDL windows and OpenGL contexts |
| `src/camera/` | Camera transforms and projection |
| `src/scene/` | Scene objects and primitive types |
| `src/rendering/` | Renderer interface, rasterizer, mesh generation and ray tracer declaration |
| `src/physics/` | Reserved for geodesic calculations |
| `third_party/glad/` | Bundled OpenGL loader and headers |

Keep each implementation beside its header. Include project headers relative to
`src/`, as in `#include "camera/camera.hpp"`. Register new implementation files
in the `Gravity02` target in `CMakeLists.txt`.
