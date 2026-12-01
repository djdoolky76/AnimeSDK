#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8C11D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPreparePageController_Context_TypeDefinitionIndex = 93531;

	class UIZenkovPreparePageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 DungeonId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
