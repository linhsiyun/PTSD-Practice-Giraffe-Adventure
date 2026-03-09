#include "App.hpp"

#include "Util/Input.hpp"
#include "Util/Keycode.hpp"

void App::Update() {

    // TODO: Add your own logics to finish the tasks in README.md



    if (Util::Input::IsKeyPressed(Util::Keycode::ESCAPE) || Util::Input::IfExit()) {
        m_CurrentState = State::END;
    }

    if (Util::Input::IsKeyPressed(Util::Keycode::RIGHT) || Util::Input::IfExit()) {
        glm::vec2 pos = m_Giraffe->GetPosition();
        pos.x +=2.0f;
        m_Giraffe->SetPosition(pos);
    }
    if (Util::Input::IsKeyPressed(Util::Keycode::LEFT) || Util::Input::IfExit()) {
        glm::vec2 pos = m_Giraffe->GetPosition();
        pos.x -=2.0f;
        m_Giraffe->SetPosition(pos);

    }
    if (Util::Input::IsKeyPressed(Util::Keycode::UP) || Util::Input::IfExit()) {
        glm::vec2 pos = m_Giraffe->GetPosition();
        pos.y +=2.0f;
        m_Giraffe->SetPosition(pos);

    }
    if (Util::Input::IsKeyPressed(Util::Keycode::DOWN) || Util::Input::IfExit()) {
        glm::vec2 pos = m_Giraffe->GetPosition();
        pos.y -=2.0f;
        m_Giraffe->SetPosition(pos);

    }

    glm::vec2 pos = m_Giraffe->GetPosition();
    glm::vec2 pos2 = m_Chest->GetPosition();


    if(pos.y>=pos2.y-20.0f && pos.x>=pos2.x-50.0f) {
        m_Chest->SetVisible(false);
    }

    for (int i=0; i<3; i++) {
        if(glm:: distance(m_Giraffe->GetPosition(), m_Doors[i]->GetPosition()) < 50.0f&& m_Doors[i]->GetVisibility()) {
            m_Doors[i]->SetImage(GA_RESOURCE_DIR"/Image/Character/door_open.png");

        }
    }




    /*
     *  Do not touch the code below as they serve the purpose for validating the tasks,
     *  rendering the frame, and exiting the game.
    */

    if (m_EnterDown) {
        if (!Util::Input::IsKeyPressed(Util::Keycode::RETURN)) {
            ValidTask();
        }
    }
    m_EnterDown = Util::Input::IsKeyPressed(Util::Keycode::RETURN);

    m_Root.Update();
}
