#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UISBRAFTERNOONTEAMAINPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18FD3F80)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaMainPageController_Context_TypeDefinitionIndex = 64103;

	class UISbrAfternoonTeaMainPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEAMAINPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
