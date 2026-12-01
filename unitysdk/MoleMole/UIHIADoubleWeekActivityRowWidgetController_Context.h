#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class CJKOFEILLAC;

#define MOLEMOLE_UIHIADOUBLEWEEKACTIVITYROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x170C3310)

namespace MoleMole
{
	inline static constexpr unsigned int UIHIADoubleWeekActivityRowWidgetController_Context_TypeDefinitionIndex = 84197;

	class UIHIADoubleWeekActivityRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::CJKOFEILLAC* gridData; // 0x28
		::System::Int32 weeklyBingoGroupID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHIADOUBLEWEEKACTIVITYROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
