#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class DHODFOLIOGH;
namespace MoleMole { class UIControlReference; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x1C25C1E0)
#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C25C8A0)
#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C25C930)
#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_PLAYFADEOUT_OFFSET UNITYSDK_OFFSET(0x1C25C440)
#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_SETNUM_1_OFFSET UNITYSDK_OFFSET(0x1C25C820)
#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_SETNUM_OFFSET UNITYSDK_OFFSET(0x1C25C6C0)
#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_SHOWWITHFADEIN_OFFSET UNITYSDK_OFFSET(0x1C25C200)
#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C25C9B0)
#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C25CA10)
#define MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C25CAA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHumanCannonBallSpeedRowWidgetController_TypeDefinitionIndex = 58050;

	class UIHumanCannonBallSpeedRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::DHODFOLIOGH* _view; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_Root()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_GET_ROOT_OFFSET))(this);
		}

		::System::Void ShowWithFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_SHOWWITHFADEIN_OFFSET))(this);
		}

		::System::Void PlayFadeOut(::System::Action* onFinished)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_PLAYFADEOUT_OFFSET))(this, onFinished);
		}

		::System::Void SetNum(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_SETNUM_OFFSET))(this, value);
		}

		::System::Void SetNum_1(::System::String* text)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_SETNUM_1_OFFSET))(this, text);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLSPEEDROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}
	};
}
