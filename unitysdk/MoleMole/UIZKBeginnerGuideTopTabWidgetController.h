#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class BLNJCDHMAMA;
namespace MoleMole { class UIControlReference; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_GET_TABBUTTON_OFFSET UNITYSDK_OFFSET(0x193850A0)
#define MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1938A710)
#define MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1938A7A0)
#define MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_SETCOMPLETED_OFFSET UNITYSDK_OFFSET(0x193898C0)
#define MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_SETLOCKED_OFFSET UNITYSDK_OFFSET(0x19389830)
#define MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_SETSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0x19384FF0)
#define MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1938A820)
#define MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1938A880)
#define MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1938A910)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKBeginnerGuideTopTabWidgetController_TypeDefinitionIndex = 59422;

	class UIZKBeginnerGuideTopTabWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::BLNJCDHMAMA* _view; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::UnityEngine::UI::Extension::UITabButton* get_TabButton()
		{
			return ((::UnityEngine::UI::Extension::UITabButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_GET_TABBUTTON_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void SetStageIndex(::System::Int32 stageIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_SETSTAGEINDEX_OFFSET))(this, stageIndex);
		}

		::System::Void SetLocked(::System::Boolean locked)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_SETLOCKED_OFFSET))(this, locked);
		}

		::System::Void SetCompleted(::System::Boolean completed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_SETCOMPLETED_OFFSET))(this, completed);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDETOPTABWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}
	};
}
