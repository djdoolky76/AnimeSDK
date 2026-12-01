#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FriendMoreOptionContext.h"

class DKOEKCCLPBE;
class MAKPIILJADI;

#define MOLEMOLE_SOCIALCIRCLEMEMBERFRIENDMOREOPTIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17A70B80)

namespace MoleMole
{
	inline static constexpr unsigned int SocialCircleMemberFriendMoreOptionContext_TypeDefinitionIndex = 55471;

	class SocialCircleMemberFriendMoreOptionContext : public ::MoleMole::FriendMoreOptionContext
	{
	public:
		::MAKPIILJADI* CircleData; // 0x48
		::DKOEKCCLPBE* CircleMemberData; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SOCIALCIRCLEMEMBERFRIENDMOREOPTIONCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
