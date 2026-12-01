#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IIILFIKJNPC_IDNCBPAHADM_OFFSET UNITYSDK_OFFSET(0x3F62D0)

inline static constexpr unsigned int IIILFIKJNPC_TypeDefinitionIndex = 77288;

struct alignas(4) IIILFIKJNPC
{
	::System::Int32 LBPNHAHJJIP; // 0x10
	::System::Int32 NBHJJOOJHCH; // 0x14

	::System::Int32 IDNCBPAHADM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIILFIKJNPC_IDNCBPAHADM_OFFSET))(this);
	}
};
