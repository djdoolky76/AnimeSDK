#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class LCMJEONMCAD;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x19C8BAA0)
#define MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19C8B840)
#define MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19C8B8E0)
#define MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19C8BB10)
#define MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19C8BB70)
#define MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19C8BC10)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesTeamProgressPointRowWidgetController_TypeDefinitionIndex = 95313;

	class UIBranchingStoriesTeamProgressPointRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::LCMJEONMCAD* ALEDLFCFHEK()
		{
			return ((::LCMJEONMCAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
