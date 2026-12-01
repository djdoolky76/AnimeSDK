#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIFriendCardContext.h"

class CINPHOLNNDG;
class MAKPIILJADI;

#define MOLEMOLE_UISOCIALCIRCLEAPPLYFRIENDCARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A06DFC0)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleApplyFriendCardContext_TypeDefinitionIndex = 79398;

	class UISocialCircleApplyFriendCardContext : public ::MoleMole::UIFriendCardContext
	{
	public:
		::CINPHOLNNDG* CircleMemberApplyData; // 0x68
		::MAKPIILJADI* CircleData; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLEAPPLYFRIENDCARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
