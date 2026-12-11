#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CastListConfig_BaseRolePair.h"

#define CASTLISTCONFIG_NPCROLEPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x8905440)

inline static constexpr unsigned int CastListConfig_NpcRolePair_TypeDefinitionIndex = 19708;

class CastListConfig_NpcRolePair : public ::CastListConfig_BaseRolePair
{
public:
	::System::UInt32 npcConfigID; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CASTLISTCONFIG_NPCROLEPAIR__CTOR_OFFSET))(this);
	}
};
