#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"

class NDPLMEBBJAB;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x12DBC080)
#define MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x12DBBE10)
#define MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x12DBBE20)
#define MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x12DBBEC0)
#define MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x12DBC0F0)
#define MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x12DBC100)
#define MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x12DBC1A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKFriendMarketSwitchFormPageController_TypeDefinitionIndex = 78071;

	class UIZKFriendMarketSwitchFormPageController : public ::MoleMole::UIWindowController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::NDPLMEBBJAB* ALEDLFCFHEK()
		{
			return ((::NDPLMEBBJAB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMPAGECONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
