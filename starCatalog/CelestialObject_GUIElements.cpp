#include <iostream>

#include "CelestialObject_GUIElements.h"

CO_GUIElements::CO_GUIElements()
  : m_receivedProduce(false), m_selectedCOIndex(-1), m_selectedCOName(""), m_selectedCOMagnitude(0.0f)
{
}

void CO_GUIElements::setDataSource( std::shared_ptr<CelestialObject_DataSource> dataSource )
{
  dSource = dataSource;
}

void CO_GUIElements::draw(const ImGuiViewport *main_viewport)
{
  //
  // Window to display celestial objects
  //
  bool show_co_window = true;

  ImGui::SetNextWindowSize(ImVec2(610, 550), ImGuiCond_FirstUseEver);
  ImGui::SetNextWindowPos(ImVec2(main_viewport->WorkPos.x + 20, main_viewport->WorkPos.y + 20), ImGuiCond_FirstUseEver);
  ImGui::Begin("Celestial Objects", &show_co_window);
  ImGui::Text("List of all objects");

  static ImGuiTableFlags flags = ImGuiTableFlags_ScrollY | ImGuiTableFlags_RowBg | ImGuiTableFlags_BordersOuter | ImGuiTableFlags_BordersV | ImGuiTableFlags_Resizable | ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable;
  const float TEXT_BASE_HEIGHT = ImGui::GetTextLineHeightWithSpacing();

  static std::string sCOName;
  static float sCOMagnitude;

  auto numObjects = dSource->retrieveTotalNumber();

  // Show up to eight rows at a time  --> hence the outer size multiplied by 8
  // w/ 5 columns
  ImVec2 outer_size = ImVec2(0.0f, TEXT_BASE_HEIGHT * 8);
  if (ImGui::BeginTable("table_celestialObjects", 5, flags, outer_size))
    {
      ImGui::TableSetupScrollFreeze(0, 1); // Make top row always visible
      ImGui::TableSetupColumn("Name", ImGuiTableColumnFlags_None);
      ImGui::TableSetupColumn("Type", ImGuiTableColumnFlags_None);
      ImGui::TableSetupColumn("Right Ascension", ImGuiTableColumnFlags_None);
      ImGui::TableSetupColumn("Declination", ImGuiTableColumnFlags_None);
      ImGui::TableSetupColumn("Magnitude", ImGuiTableColumnFlags_None);
      ImGui::TableHeadersRow();

      // Demonstrate using clipper for large vertical lists
      // This is here in case the list of celestial objects ever becomes too
      // large.  This will allow it to be scrollable.

      ImGuiListClipper clipper;

      // Tell the scrollable "clip" region that there will be numObjects total
      clipper.Begin( numObjects );
	      
      bool selected = false;
      while (clipper.Step())
	{
	  // For all of the 
	  for (int row = clipper.DisplayStart; row < clipper.DisplayEnd; row++)
	    {
	      ImGui::TableNextRow();
			
	      ImGui::TableSetColumnIndex(0);

	      auto coName = dSource->retrieveName( row );
	      auto coType = dSource->retrieveType( row );
	      auto coRA = dSource->retrieveRightAscension( row );
	      auto coDec = dSource->retrieveDeclination( row );
	      auto coMag = dSource->retrieveMagnitude( row );
		      
	      if (ImGui::Selectable(coName.c_str(), &selected, ImGuiSelectableFlags_SpanAllColumns)) {
		std::cout << "row = " << row << std::endl;
		m_selectedCOIndex = row;
		m_selectedCOName = coName;
		m_selectedCOMagnitude = coMag;
	      }
	      else {
		selected = false;
	      }

	      ImGui::TableSetColumnIndex(1);
	      ImGui::Text("%s", coType.c_str());
			
	      ImGui::TableSetColumnIndex(2);
	      ImGui::Text("%0.2f", coRA);

	      ImGui::TableSetColumnIndex(3);
	      ImGui::Text("%0.2f", coDec);

	      ImGui::TableSetColumnIndex(4);
	      ImGui::Text("%0.2f", coMag);
	    }
	}
      ImGui::EndTable();
    }

  ImGui::Dummy(ImVec2(0.0f, 40.0f));
  ImGui::Text("Total Objects in Catalog: %d", numObjects);
  ImGui::Spacing();  
  ImGui::Text("Selected the following celestial object from the catalog:");
  ImGui::Spacing();
  ImGui::Text("Name: %s", m_selectedCOName.c_str());
  ImGui::Text("Magnitude: %0.2f", m_selectedCOMagnitude);
	    
  ImGui::Spacing();
  ImGui::Spacing();

  static float correctedMag = 0.0f;
  ImGui::Text("Enter Corrected Magnitude (if applicable).");
  ImGui::InputFloat("Corrected Magnitude", &correctedMag, -120.0f, 120.0f, "%.2f");

  // Buttons return true when clicked (most widgets return true when edited/activated)
  if (ImGui::Button("Submit Corrected Magnitude")) {
    if (m_selectedCOIndex >= 0 && m_selectedCOIndex < numObjects)
      dSource->changeMagnitude( m_selectedCOIndex, correctedMag );
  }
  
  ImGui::End();


  // Next window
  {
    ImGui::SetNextWindowSize(ImVec2(525, 150), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowPos(ImVec2(main_viewport->WorkPos.x + 635, main_viewport->WorkPos.y + 20), ImGuiCond_FirstUseEver);
    ImGui::Begin("Input Catalog", &show_co_window);

    static char inputFilename[1024] = "";
    ImGui::Text("Enter data source to load into catalog:");
    ImGui::InputText("Filename for Input", inputFilename, IM_ARRAYSIZE(inputFilename));
	    
    // Buttons return true when clicked (most widgets return true when edited/activated)
    if (ImGui::Button("Load Data into Catalog")) {
      dSource->loadData( inputFilename );
    }

    ImGui::End();
  }



  // Next window
  {
    ImGui::SetNextWindowSize(ImVec2(425, 150), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowPos(ImVec2(main_viewport->WorkPos.x + 635, main_viewport->WorkPos.y + 200), ImGuiCond_FirstUseEver);
    ImGui::Begin("Output Brightest Objects", &show_co_window);

    static char outputFilename[1024] = "brightestObjects.json";
    static int numBrightObjects = 10;
    ImGui::Text("Enter Number of Bright Objects to output.");
    ImGui::InputInt("Bright Objects", &numBrightObjects);
    ImGui::Spacing();
    ImGui::Text("Enter Number of Bright Objects to output.");
    ImGui::InputText("Filename for Output", outputFilename, IM_ARRAYSIZE(outputFilename));
	    
    // Buttons return true when clicked (most widgets return true when edited/activated)
    if (ImGui::Button("Output Brightest Objects")) {
      dSource->outputBrightObjects( outputFilename, numBrightObjects );
    }

    ImGui::End();
  }

}

