#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class PPEJLGLBCLL;
namespace MoleMole { class UIControlReference; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_GET_TABBTN_OFFSET UNITYSDK_OFFSET(0x19E719F0)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19E71EE0)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19E71F70)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19E71DD0)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_SETDIGITHINT_OFFSET UNITYSDK_OFFSET(0x19E71B50)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_SETDISPLAYINDEX_OFFSET UNITYSDK_OFFSET(0x19E71A10)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_SETGUIDED_OFFSET UNITYSDK_OFFSET(0x19E71D60)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_SETTRACKED_OFFSET UNITYSDK_OFFSET(0x19E71CF0)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x19E72050)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19E71FF0)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19E72180)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19E72210)
#define MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19E722A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHumanCannonBallTabBtnWidgetController_TypeDefinitionIndex = 72315;

	class UIHumanCannonBallTabBtnWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::Il2CppArray<::Foundation::AssetPath>** StaticGet_OBNDDECAJAP()
		{
			return (::Il2CppArray<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(UIHumanCannonBallTabBtnWidgetController_TypeDefinitionIndex)->GetStaticField(0x4E4B0);
		}
		::PPEJLGLBCLL* _view; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::UnityEngine::UI::Extension::UITabButton* get_TabBtn()
		{
			return ((::UnityEngine::UI::Extension::UITabButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_GET_TABBTN_OFFSET))(this);
		}

		::System::Void SetDisplayIndex(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_SETDISPLAYINDEX_OFFSET))(this, index);
		}

		::System::Void SetDigitHint(::MoleMole::InputLogicEventType logicEvent)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_SETDIGITHINT_OFFSET))(this, logicEvent);
		}

		::System::Void SetTracked(::System::Boolean isTracked)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_SETTRACKED_OFFSET))(this, isTracked);
		}

		::System::Void SetGuided(::System::Boolean isGuided)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_SETGUIDED_OFFSET))(this, isGuided);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLTABBTNWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}
	};
}
