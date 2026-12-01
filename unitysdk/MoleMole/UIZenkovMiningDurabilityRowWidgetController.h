#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/MoleMole/UIZenkovMiningDurabilityRowWidgetController_DepletedVisual.h"
#include "unitysdk/MoleMole/UIZenkovMiningDurabilityRowWidgetController_DisplayMode.h"
#include "unitysdk/GFFJFFCMDGN.h"

class GKOPODNMJHF;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIZenkovMiningDurabilityRowWidgetController_Context; }

#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x14FB8570)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_FJJPBMLDFFF_OFFSET UNITYSDK_OFFSET(0x14FB8BF0)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_HIDEROW_OFFSET UNITYSDK_OFFSET(0x14FB8C60)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_IDILCOFPEMO_OFFSET UNITYSDK_OFFSET(0x14FB8FA0)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x14FB8270)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x14FB8310)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0x14FB83C0)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_SETMODE_OFFSET UNITYSDK_OFFSET(0x14FB8B40)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_SETREDACTIVE_OFFSET UNITYSDK_OFFSET(0x14FB85E0)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_SETREDROUNDACTIVE_OFFSET UNITYSDK_OFFSET(0x14FB8890)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14FB8E00)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x14FB8E60)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x14FB8F00)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningDurabilityRowWidgetController_TypeDefinitionIndex = 94508;

	class UIZenkovMiningDurabilityRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void RefreshData(::MoleMole::UIZenkovMiningDurabilityRowWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovMiningDurabilityRowWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_REFRESHDATA_OFFSET))(this, context);
		}

		::System::Void SetMode(::MoleMole::UIZenkovMiningDurabilityRowWidgetController_DisplayMode mode)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovMiningDurabilityRowWidgetController_DisplayMode))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_SETMODE_OFFSET))(this, mode);
		}

		::System::Void SetRedActive(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_SETREDACTIVE_OFFSET))(this, active);
		}

		::System::Void SetRedRoundActive(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_SETREDROUNDACTIVE_OFFSET))(this, active);
		}

		::System::Void HideRow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_HIDEROW_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Boolean FJJPBMLDFFF(::MoleMole::UIZenkovMiningDurabilityRowWidgetController_DepletedVisual KDGLIEKCDJB)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIZenkovMiningDurabilityRowWidgetController_DepletedVisual))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_FJJPBMLDFFF_OFFSET))(this, KDGLIEKCDJB);
		}

		::GKOPODNMJHF* ALEDLFCFHEK()
		{
			return ((::GKOPODNMJHF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::MoleMole::UIZenkovMiningDurabilityRowWidgetController_DepletedVisual IDILCOFPEMO()
		{
			return ((::MoleMole::UIZenkovMiningDurabilityRowWidgetController_DepletedVisual(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_IDILCOFPEMO_OFFSET))(this);
		}
	};
}
