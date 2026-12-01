#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }

#define MOLEMOLE_UIZENKOVMININGUPGRADEINFOROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1939F5B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningUpgradeInfoRowWidgetController_Context_TypeDefinitionIndex = 46262;

	class UIZenkovMiningUpgradeInfoRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* BeforeInfo; // 0x28
		::System::String* AfterInfo; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGUPGRADEINFOROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
