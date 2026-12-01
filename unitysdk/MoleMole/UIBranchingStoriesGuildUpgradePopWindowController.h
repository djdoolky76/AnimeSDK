#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BMFDCFLNILF;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1BA47800)
#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1BA47350)
#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BA47360)
#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BA47400)
#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_TRYSHOWPENDINGUPGRADE_OFFSET UNITYSDK_OFFSET(0x1BA46C70)
#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA47870)
#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BA47880)
#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BA47920)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesGuildUpgradePopWindowController_TypeDefinitionIndex = 49643;

	class UIBranchingStoriesGuildUpgradePopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void TryShowPendingUpgrade(::System::Int32 seasonId, ::MoleMole::UIBaseController* owner, ::System::Boolean includeBondBoxNotifications)
		{
			return ((::System::Void(*)(::System::Int32, ::MoleMole::UIBaseController*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_TRYSHOWPENDINGUPGRADE_OFFSET))(seasonId, owner, includeBondBoxNotifications);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::BMFDCFLNILF* ALEDLFCFHEK()
		{
			return ((::BMFDCFLNILF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
