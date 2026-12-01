#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class JHDDLDIPPCK;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1A8C2670)
#define MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A8C2400)
#define MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A8C24A0)
#define MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER_SETROLEID_OFFSET UNITYSDK_OFFSET(0x1A8C26E0)
#define MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8C2790)
#define MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A8C27F0)
#define MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A8C2890)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovShareRoleIconWidgetController_TypeDefinitionIndex = 41960;

	class UIZenkovShareRoleIconWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetRoleID(::System::Int32 roleID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER_SETROLEID_OFFSET))(this, roleID);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::JHDDLDIPPCK* ALEDLFCFHEK()
		{
			return ((::JHDDLDIPPCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHAREROLEICONWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
