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


## Road Map

### In progress:
- [ ] Implement raster rendering
- [ ] Implement simple point lights
- [ ] Implement simple reflection
- [ ] Implement sky box
### Next:
- [ ] Implement simple ray tracing
- [ ] Implement sky box 
- [ ] Implement point lights
- [ ] Implement reflections
### Future Features:
- [ ] Implement Geodesic calculating
- [ ] Relativistic ray tracing
