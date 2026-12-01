#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1C76B0D0)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_OKNCEHDOONF_OFFSET UNITYSDK_OFFSET(0x1C76B4F0)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C76B1F0)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1C76B240)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C76B2D0)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C76B0E0)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C76B130)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1C76B320)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C76B360)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C76B370)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1C76B380)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C76B440)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C76B450)
#define MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C76B460)

namespace MoleMole
{
	inline static constexpr unsigned int UILoginVagueBgDialogController_TypeDefinitionIndex = 51638;

	class UILoginVagueBgDialogController : public ::MoleMole::UIWindowController
	{
	public:
		::UnityEngine::GameObject* ECNOJLICKKI; // 0x318
		::System::Boolean isOpenWebView; // 0x320

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void OKNCEHDOONF(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINVAGUEBGDIALOGCONTROLLER_OKNCEHDOONF_OFFSET))(this, JKPKOLGAMFD);
		}
	};
}
