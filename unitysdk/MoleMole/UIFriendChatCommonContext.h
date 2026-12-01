#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class NLLHBJIKPAK;

#define MOLEMOLE_UIFRIENDCHATCOMMONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C066790)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendChatCommonContext_TypeDefinitionIndex = 42185;

	class UIFriendChatCommonContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::NLLHBJIKPAK* Item; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
