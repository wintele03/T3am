#pragma once

// Dear ImGui: standalone example application for GLFW + OpenGL 3,
// using programmable pipeline (GLFW is a cross-platform general
// purpose library for handling windows, inputs, OpenGL/Vulkan/Metal
// graphics context creation, etc.)  If you are new to Dear ImGui,
// read documentation from the docs/ folder + read the top of
// imgui.cpp.  Read online:
// https://github.com/ocornut/imgui/tree/master/docs

#include "imgui.h"
#include "imgui_impl_glfw.h"
#include "imgui_impl_opengl3.h"
#include <stdio.h>
#define GL_SILENCE_DEPRECATION
#if defined(IMGUI_IMPL_OPENGL_ES2)
#include <GLES2/gl2.h>
#endif
#include <GLFW/glfw3.h> // Will drag system OpenGL headers

// [Win32] Our example includes a copy of glfw3.lib pre-compiled with
// VS2010 to maximize ease of testing and compatibility with old VS
// compilers.  To link with VS2010-era libraries, VS2015+ requires
// linking with legacy_stdio_definitions.lib, which we do using this
// pragma.  Your own project should not be affected, as you are likely
// to link with a newer binary of GLFW that is adequate for your
// version of Visual Studio.
#if defined(_MSC_VER) && (_MSC_VER >= 1900) && !defined(IMGUI_DISABLE_WIN32_FUNCTIONS)
#pragma comment(lib, "legacy_stdio_definitions")
#endif

#include <string>
#include <memory>

#include "IGuiInterface.h"
#include "CelestialObject_DataSource.h"

class CelestialObject_GUI
{
public:
  CelestialObject_GUI();
  virtual ~CelestialObject_GUI();

  void assignDataSource( std::shared_ptr<CelestialObject_DataSource> coDataSourcePtr );

  void registerWindowCode( IGuiInterface *code );
  
  void mainLoop();
  
private:
  GLFWwindow *m_window;
  ImVec4 m_clear_color;

  bool show_demo_window;

  std::shared_ptr<CelestialObject_DataSource> m_coDataSourcePtr;
  
  std::vector< IGuiInterface * > m_UIElements;
  
  static constexpr std::string_view m_windowTitle{ "Star Catalog Updater" };
};

