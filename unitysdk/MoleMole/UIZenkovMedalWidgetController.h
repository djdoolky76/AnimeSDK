#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class NPKDDEJJJFH;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_BDFANLECPBG_OFFSET UNITYSDK_OFFSET(0x13E3F830)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_CGICHPICIGA_OFFSET UNITYSDK_OFFSET(0x13E3FF80)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_HBDJGEEOOBO_OFFSET UNITYSDK_OFFSET(0x13E3FD50)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_IIKBNMNFHPF_OFFSET UNITYSDK_OFFSET(0x13E40410)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x13E3F3E0)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x13E3EDC0)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x13E3F470)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x13E3EBF0)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x13E3ED50)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_PHNMMOGFIDF_OFFSET UNITYSDK_OFFSET(0x13E3EEB0)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x13E3F4F0)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x13E3F550)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x13E3F5E0)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x13E3F680)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x13E3F710)
#define MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x13E3F7A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMedalWidgetController_TypeDefinitionIndex = 59453;

	class UIZenkovMedalWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::NPKDDEJJJFH* _view; // 0x2B8
		::System::Action* BECPKCBAPEK; // 0x2C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void PHNMMOGFIDF(::System::Int32 AAHFMGHHPLC, ::System::Int32 LJPCOPAFHCK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_PHNMMOGFIDF_OFFSET))(this, AAHFMGHHPLC, LJPCOPAFHCK);
		}

		::System::String* CGICHPICIGA(::System::Int32 KLOBBACPGHE)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_CGICHPICIGA_OFFSET))(this, KLOBBACPGHE);
		}

		::UnityEngine::GameObject* HBDJGEEOOBO(::System::Int32 KLOBBACPGHE, ::UnityEngine::Transform* IHLDAGIKMKN)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_HBDJGEEOOBO_OFFSET))(this, KLOBBACPGHE, IHLDAGIKMKN);
		}

		::System::Int32 BDFANLECPBG(::System::Int32 IIFHMOLLJJG)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_BDFANLECPBG_OFFSET))(this, IIFHMOLLJJG);
		}

		::System::Void IIKBNMNFHPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMEDALWIDGETCONTROLLER_IIKBNMNFHPF_OFFSET))(this);
		}
	};
}
