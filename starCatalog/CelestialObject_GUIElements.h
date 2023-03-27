#pragma once

#include <string>
#include "IGuiInterface.h"

class CO_GUIElements : public IGuiInterface
{
 public:
  CO_GUIElements();
  ~CO_GUIElements() = default;

  void setDataSource( std::shared_ptr<CelestialObject_DataSource> dataSource ) override;
  void draw(const ImGuiViewport *main_viewport) override;
  
 private:
  std::shared_ptr<CelestialObject_DataSource> dSource;

  bool m_receivedProduce;
  int m_selectedCOIndex;
  std::string m_selectedCOName;
  float m_selectedCOMagnitude;
};
