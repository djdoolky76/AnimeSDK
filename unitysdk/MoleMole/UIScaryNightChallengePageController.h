#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"

class MEJBDEDKOKO;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x18224880)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x18224590)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x182245A0)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18224640)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x182248F0)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18224900)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x182249A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightChallengePageController_TypeDefinitionIndex = 71986;

	class UIScaryNightChallengePageController : public ::MoleMole::UIWindowController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::MEJBDEDKOKO* ALEDLFCFHEK()
		{
			return ((::MEJBDEDKOKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEPAGECONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
