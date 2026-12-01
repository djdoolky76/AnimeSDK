#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class EFONACPGKBF;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C0B3F20)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C0B3FB0)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C0B3E50)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C0B3EB0)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_PLAYFADEINANIMATION_OFFSET UNITYSDK_OFFSET(0x1C0B4090)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_PLAYFADEOUTANIMATION_OFFSET UNITYSDK_OFFSET(0x1C0B41A0)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_SETSELECTED_OFFSET UNITYSDK_OFFSET(0x1C0B4380)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_SETTARGET_OFFSET UNITYSDK_OFFSET(0x1C0B4320)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0x1C0B4430)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0B4AD0)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C0B4B30)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C0B4BC0)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C0B4C50)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C0B4CE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsFocusWidgetController_TypeDefinitionIndex = 64688;

	class UIHsrTacticsFocusWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::EFONACPGKBF* _view; // 0x2B8
		::MoleMole::Battle::Entity* BIMHFFJEMLA; // 0x2C0
		::Foundation::Coroutine::CoroutineHandle GGDGCABEGPN; // 0x2C8
		::System::Boolean MJFIMFFEDJC; // 0x2CC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void PlayFadeInAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_PLAYFADEINANIMATION_OFFSET))(this);
		}

		::System::Void PlayFadeOutAnimation(::System::Action* onComplete)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_PLAYFADEOUTANIMATION_OFFSET))(this, onComplete);
		}

		::System::Void SetTarget(::MoleMole::Battle::Entity* target, ::System::Boolean isSelected)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_SETTARGET_OFFSET))(this, target, isSelected);
		}

		::System::Void SetSelected(::System::Boolean isSelected)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_SETSELECTED_OFFSET))(this, isSelected);
		}

		::System::Void UpdatePosition(::UnityEngine::RectTransform* root)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER_UPDATEPOSITION_OFFSET))(this, root);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}
	};
}
