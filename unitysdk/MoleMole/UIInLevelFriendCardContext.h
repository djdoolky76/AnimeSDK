#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIFriendCardContext.h"

#define MOLEMOLE_UIINLEVELFRIENDCARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C65D920)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelFriendCardContext_TypeDefinitionIndex = 48485;

	class UIInLevelFriendCardContext : public ::MoleMole::UIFriendCardContext
	{
	public:
		::System::Boolean isMainPlayer; // 0x68
		::System::Boolean isFakePlayer; // 0x69
		::System::Byte _padding0[0x2];
		::System::UInt32 teamIndex; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELFRIENDCARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
