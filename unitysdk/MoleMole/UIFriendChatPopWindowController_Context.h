#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;
class MAKPIILJADI;

#define MOLEMOLE_UIFRIENDCHATPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x196B1B10)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendChatPopWindowController_Context_TypeDefinitionIndex = 44499;

	class UIFriendChatPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::ANBNOOBJMOD* friendBriefInfo; // 0x28
		::MAKPIILJADI* CircleDataExt; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
