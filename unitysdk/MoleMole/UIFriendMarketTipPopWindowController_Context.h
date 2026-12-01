#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OAPMDKDJGCH;
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIFRIENDMARKETTIPPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x194847D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendMarketTipPopWindowController_Context_TypeDefinitionIndex = 55689;

	class UIFriendMarketTipPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* TitleTextKey; // 0x28
		::OAPMDKDJGCH* PlayerBrief; // 0x30
		::System::Action* OnClickGo; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDMARKETTIPPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
