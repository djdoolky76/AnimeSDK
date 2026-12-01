#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UIZenkovMiningDurabilityRowWidgetController_DepletedVisual.h"

class KGAEGGJLLHK;
class PPOCBGAFHJM;

#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_CONTEXT_GET_SHOWDURABILITYREDMASK_OFFSET UNITYSDK_OFFSET(0x173920C0)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_CONTEXT_SET_SHOWDURABILITYREDMASK_OFFSET UNITYSDK_OFFSET(0x173920D0)
#define MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17392120)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningDurabilityRowWidgetController_Context_TypeDefinitionIndex = 94510;

	class UIZenkovMiningDurabilityRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::PPOCBGAFHJM* CardPos; // 0x28
		::KGAEGGJLLHK* Item; // 0x30
		::MoleMole::UIZenkovMiningDurabilityRowWidgetController_DepletedVisual Visual; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_ShowDurabilityRedMask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_CONTEXT_GET_SHOWDURABILITYREDMASK_OFFSET))(this);
		}

		::System::Void set_ShowDurabilityRedMask(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGDURABILITYROWWIDGETCONTROLLER_CONTEXT_SET_SHOWDURABILITYREDMASK_OFFSET))(this, value);
		}
	};
}
