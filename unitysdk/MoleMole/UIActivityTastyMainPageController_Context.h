#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIACTIVITYTASTYMAINPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5FEED0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityTastyMainPageController_Context_TypeDefinitionIndex = 59905;

	class UIActivityTastyMainPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYMAINPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
