#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C21C5F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsTalentRightIconWidgetController_Context_TypeDefinitionIndex = 46009;

	class UIHSRTacticsTalentRightIconWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 TalentId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTRIGHTICONWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
