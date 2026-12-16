#pragma once
#include <glm/glm.hpp>
#include <glm/gtc/quaternion.hpp>
#include <glm/gtc/matrix_transform.hpp>

/// @brief Camera class, handles all camera related shenanigans and calculations
/// @details Camera operates on a right handed coordinate system, with:
///          Up:        +y
///          Right:     +X
///          Forward:   -Z
class Camera
{
    /// TODO: Implement camera class
public:
    /// @brief Default constructor
    Camera() = default;

    /// @brief Default destructor
    ~Camera() = default;

    /// @brief Moves camera to coordinates
    /// @param coordinates new coordinates for camera
    void setPosition(const glm::vec3 &coordinates);

    /// @brief Move camera locally forward by x distance
    /// @param distance distance to move camera
    void moveLocalForward(float distance);

    /// @brief Moves camera locally rightward by x distance
    /// @param distance distance to move camera
    void moveLocalRight(float distance);

    /// @brief Moves camera locally up by x distance
    /// @param distance distance to move camera
    void moveLocalUp(float distance);

    /// @brief Pans camera by x degree
    /// @param degrees degrees to pan camera
    void panCamera(float degrees);

    /// @brief Tilts camera by x degrees
    /// @param degrees degrees to tilt camera
    void tiltCamera(float degrees);

    /// @brief Rolls camera by x degrees
    /// @param degrees degrees to roll camera
    void rollCamera(float degrees);

    /// @brief points camera at a target coordinates
    /// @param target target coordinates
    void lookAt(const glm::vec3 &target);

    /// @brief Sets camera FOV, cheap imitation of zoom
    /// @param fov new camera FOV
    void setFOV(float fov);

    /// @brief Sets near plane
    /// @param newNearPlane new near plane distance
    void setNearPlane(float newNearPlane);

    /// @brief Sets far plane
    /// @param newFarPlane new far plane distance
    void setFarPlane(float newFarPlane);

    /// @brief generates a 4x4 matrix to transform world space to camera space
    /// @return view matrix
    glm::mat4 getViewMatrix() const;

    /// @brief generates the 3x4 matrix to transform 3d points to 2d points
    /// @param aspectRatio aspect ratio of the final image
    /// @return projection matrix
    glm::mat4 getProjectionMatrix(float aspectRatio) const;

    /// @brief Get current Camera location
    /// @return camera location
    glm::vec3 getPosition() const;

    /// @brief Gets current camera rotation
    /// @return camera rotation in degrees
    glm::quat getOrientation() const;

    /// @brief Gets current FOV in degrees
    /// @return FOV in degrees
    float getFOV() const;

    /// @brief Gets the near plane distance
    /// @return near plane distance
    float getNearPlane() const;

    /// @brief Gets far plane distance
    /// @return far plane distance
    float getFarPlane() const;

private:
    glm::vec3 getForward() const;

    glm::vec3 getRight() const;

    glm::vec3 getUp() const;

    float m_fov = 60;
    float m_nearPlane = 0.1f;
    float m_farPlane = 1000.0f;

    glm::vec3 m_position = glm::vec3(0.0f);
    glm::quat m_orientation{1.0f, 0.0f, 0.0f, 0.0f};
};