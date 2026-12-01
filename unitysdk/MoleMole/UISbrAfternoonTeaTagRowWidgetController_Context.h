#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UISbrAfternoonTeaTagRowWidgetController_ETagState.h"

class HDIDGPBAKED;

#define MOLEMOLE_UISBRAFTERNOONTEATAGROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18713D60)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaTagRowWidgetController_Context_TypeDefinitionIndex = 67542;

	class UISbrAfternoonTeaTagRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HDIDGPBAKED* Tag; // 0x28
		::MoleMole::UISbrAfternoonTeaTagRowWidgetController_ETagState TagState; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATAGROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
