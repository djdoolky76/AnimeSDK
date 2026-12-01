#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17395CE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovTalentPageController_Context_TypeDefinitionIndex = 52181;

	class UIZenkovTalentPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 InitTab; // 0x28
		::System::Int32 ScrollToTalent; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
