#include "camera/camera.hpp"


void Camera::setPosition(const glm::vec3 &coordinates)
{
    m_position = coordinates;
}

void Camera::moveLocalForward(float distance)
{
    m_position += getForward() * distance;
}

void Camera::moveLocalRight(float distance)
{
    m_position += getRight() * distance;
}

void Camera::moveLocalUp(float distance)
{
    m_position += getUp() * distance;
}

void Camera::panCamera(float degrees)
{
    float rads = glm::radians(degrees);
    glm::quat rotation = glm::angleAxis(rads, getUp());

    m_orientation = glm::normalize(m_orientation * rotation);
}

void Camera::tiltCamera(float degrees)
{
    float rads = glm::radians(degrees);
    glm::quat rotation = glm::angleAxis(rads, getRight());
    
    m_orientation = glm::normalize(m_orientation * rotation);
}

void Camera::rollCamera(float degrees)
{
    float rads = glm::radians(degrees);
    glm::quat rotation = glm::angleAxis(rads, getForward());
    
    m_orientation = glm::normalize(m_orientation * rotation);
}

void Camera::lookAt(const glm::vec3 &target)
{
    const glm::vec3 offset = target - m_position;
    if (glm::dot(offset, offset) == 0.0f)
        return;

    const glm::vec3 forward = glm::normalize(offset);
    glm::vec3 up(0, 1, 0);
    // At the poles world up cannot define a camera frame.
    if (glm::abs(forward.y) > 0.9999f)
        up = glm::cross(getRight(), forward);
    if (glm::dot(up, up) < 1e-6f)
        up = glm::vec3(0, 0, 1);

    m_orientation = glm::normalize(glm::quatLookAtRH(forward, glm::normalize(up)));
}

void Camera::setFOV(float fov)
{
    m_fov = fov;
}

void Camera::setNearPlane(float newNearPlane)
{
    m_nearPlane = newNearPlane;
}

void Camera::setFarPlane(float newFarPlane)
{
    m_farPlane = newFarPlane;
}

glm::mat4 Camera::getViewMatrix() const
{
    ///Camera transforms with T(position)*R(orientation)
    ///To get view matrix, R^-1*T(-position)
    const glm::mat4 rotation = glm::mat4_cast(m_orientation);
    const glm::mat4 translation = glm::translate(glm::mat4(1.0f), -m_position);

    return glm::transpose(rotation) * translation;
}

glm::mat4 Camera::getProjectionMatrix(float aspectRatio) const
{
    return glm::perspective(glm::radians(m_fov), aspectRatio, m_nearPlane, m_farPlane);
}

glm::vec3 Camera::getPosition() const
{
    return m_position;
}

glm::quat Camera::getOrientation() const
{
    return m_orientation;
}

float Camera::getFOV() const
{
    return m_fov;
}

float Camera::getNearPlane() const
{
    return m_nearPlane;
}

float Camera::getFarPlane() const
{
    return m_farPlane;
}

glm::vec3 Camera::getForward() const
{
    return m_orientation * glm::vec3(0, 0, -1);
}

glm::vec3 Camera::getRight() const
{
    return m_orientation * glm::vec3(1, 0, 0);
}

glm::vec3 Camera::getUp() const
{
    return m_orientation * glm::vec3(0, 1, 0);
}
