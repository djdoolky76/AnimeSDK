#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLBFFPLMCDO.h"
#include "unitysdk/System/ValueType.h"

#define OGADAPLOJBH_IDNCBPAHADM_OFFSET UNITYSDK_OFFSET(0x3F62D0)

inline static constexpr unsigned int OGADAPLOJBH_TypeDefinitionIndex = 94189;

struct alignas(4) OGADAPLOJBH
{
	::NLBFFPLMCDO PBEGEGFDMGP; // 0x10
	::System::Int32 MJHHIHAACCF; // 0x14

	::System::Int32 IDNCBPAHADM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGADAPLOJBH_IDNCBPAHADM_OFFSET))(this);
	}
};
