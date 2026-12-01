#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_SCENEMARK_DOORMARK__CTOR_OFFSET UNITYSDK_OFFSET(0x17276290)

namespace MoleMole::SceneMark
{
	inline static constexpr unsigned int DoorMark_TypeDefinitionIndex = 56580;

	class DoorMark
	{
	public:
		::System::Boolean IgnoreAvatarCollision; // 0x18
		::System::Boolean IgnoreMonsterCollision; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DOORMARK__CTOR_OFFSET))(this);
		}
	};
}
