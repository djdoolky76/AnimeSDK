#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIZENKOVMININGMAINPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x171E12C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningMainPageController_Context_TypeDefinitionIndex = 88004;

	class UIZenkovMiningMainPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean OpenUpgradeDialog; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGMAINPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
