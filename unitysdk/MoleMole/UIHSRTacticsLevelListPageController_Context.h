#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIHSRTACTICSLEVELLISTPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C21C550)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsLevelListPageController_Context_TypeDefinitionIndex = 55262;

	class UIHSRTacticsLevelListPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 AutoOpenLevelId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELLISTPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
