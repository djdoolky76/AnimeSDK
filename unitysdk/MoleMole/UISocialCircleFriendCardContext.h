#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIFriendCardContext.h"

class DKOEKCCLPBE;
class MAKPIILJADI;

#define MOLEMOLE_UISOCIALCIRCLEFRIENDCARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x197FBFE0)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleFriendCardContext_TypeDefinitionIndex = 83428;

	class UISocialCircleFriendCardContext : public ::MoleMole::UIFriendCardContext
	{
	public:
		::DKOEKCCLPBE* CircleMemberData; // 0x68
		::MAKPIILJADI* CircleData; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLEFRIENDCARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
