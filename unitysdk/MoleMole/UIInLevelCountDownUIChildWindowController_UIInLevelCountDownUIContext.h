#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EPHHNBBNLGE;
namespace System { class String; }

#define MOLEMOLE_UIINLEVELCOUNTDOWNUICHILDWINDOWCONTROLLER_UIINLEVELCOUNTDOWNUICONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD280A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelCountDownUIChildWindowController_UIInLevelCountDownUIContext_TypeDefinitionIndex = 62646;

	class UIInLevelCountDownUIChildWindowController_UIInLevelCountDownUIContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EPHHNBBNLGE* newsBubbleSupport; // 0x28
		::System::String* FixedText; // 0x30
		::System::Single totalDuration; // 0x38
		::System::Boolean useStandalone; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELCOUNTDOWNUICHILDWINDOWCONTROLLER_UIINLEVELCOUNTDOWNUICONTEXT__CTOR_OFFSET))(this);
		}
	};
}
