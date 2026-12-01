#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/UnityEngine/Vector2.h"

class HPKBDFNIJHC;
namespace DG::Tweening { class Tweener; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1C305570)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C305B10)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C305BA0)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C305580)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C3055D0)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_SETHEAT_OFFSET UNITYSDK_OFFSET(0x1C3058B0)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C305C40)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C305C50)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C305CE0)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C305CF0)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C305D00)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelVoidFrontHeatChildWindowController_TypeDefinitionIndex = 91264;

	class UIInLevelVoidFrontHeatChildWindowController : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::Single DHPKHNPHNJH; // 0x0
		// static const ::System::Single MOIGMLKDNFD; // 0x0
		::HPKBDFNIJHC* _view; // 0x318
		::UnityEngine::Vector2 CJFHAPPPDML; // 0x320
		::System::Single DEELKCENEGG; // 0x328
		::System::Single PNMNPCAHLGK; // 0x32C
		::System::Single EHJEIDKKFAD; // 0x330
		::System::Byte _padding0[0x4];
		::DG::Tweening::Tweener* HJGKALKAJGK; // 0x338

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void SetHeat(::System::Single value, ::System::Single max, ::System::Single charge, ::System::Single overload)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER_SETHEAT_OFFSET))(this, value, max, charge, overload);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}
	};
}
