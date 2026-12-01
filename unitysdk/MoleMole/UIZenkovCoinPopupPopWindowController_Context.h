#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIZENKOVCOINPOPUPPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1A5680)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovCoinPopupPopWindowController_Context_TypeDefinitionIndex = 93217;

	class UIZenkovCoinPopupPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 CoinNum; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOINPOPUPPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
