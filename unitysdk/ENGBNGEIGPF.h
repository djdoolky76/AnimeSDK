#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ENGBNGEIGPF_IDNCBPAHADM_OFFSET UNITYSDK_OFFSET(0x3F62D0)

inline static constexpr unsigned int ENGBNGEIGPF_TypeDefinitionIndex = 82202;

struct alignas(4) ENGBNGEIGPF
{
	::System::Int32 FECHPALGKCO; // 0x10
	::System::Int32 JOKDGNJDJAL; // 0x14

	::System::Int32 IDNCBPAHADM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGBNGEIGPF_IDNCBPAHADM_OFFSET))(this);
	}
};
