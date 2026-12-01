#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UISbrAfternoonTeaTagRowWidgetController_ETagState.h"

class HDIDGPBAKED;

#define MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1B4160)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaTagWidgetController_Context_TypeDefinitionIndex = 45994;

	class UISbrAfternoonTeaTagWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HDIDGPBAKED* Tag1; // 0x28
		::HDIDGPBAKED* Tag2; // 0x30
		::MoleMole::UISbrAfternoonTeaTagRowWidgetController_ETagState TagState2; // 0x38
		::MoleMole::UISbrAfternoonTeaTagRowWidgetController_ETagState TagState1; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATAGWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
