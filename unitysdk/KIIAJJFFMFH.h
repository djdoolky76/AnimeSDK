#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KIIAJJFFMFH_IDNCBPAHADM_OFFSET UNITYSDK_OFFSET(0x3F62D0)

inline static constexpr unsigned int KIIAJJFFMFH_TypeDefinitionIndex = 43653;

struct alignas(4) KIIAJJFFMFH
{
	::System::Int32 LBPNHAHJJIP; // 0x10
	::System::Int32 FFMFNPANGLP; // 0x14

	::System::Int32 IDNCBPAHADM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIAJJFFMFH_IDNCBPAHADM_OFFSET))(this);
	}
};
