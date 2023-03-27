#pragma once

// Dear ImGui: standalone example application for GLFW + OpenGL 3,
// using programmable pipeline (GLFW is a cross-platform general
// purpose library for handling windows, inputs, OpenGL/Vulkan/Metal
// graphics context creation, etc.)  If you are new to Dear ImGui,
// read documentation from the docs/ folder + read the top of
// imgui.cpp.  Read online:
// https://github.com/ocornut/imgui/tree/master/docs

#include <memory>

#include "imgui.h"
#include "imgui_impl_glfw.h"
#include "imgui_impl_opengl3.h"

#include "CelestialObject_DataSource.h"

class IGuiInterface
{
 public:
  virtual void setDataSource( std::shared_ptr<CelestialObject_DataSource> dataSource ) = 0;
  virtual void draw(const ImGuiViewport *main_viewport) = 0;
};

