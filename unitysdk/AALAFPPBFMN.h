#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define AALAFPPBFMN_IDNCBPAHADM_OFFSET UNITYSDK_OFFSET(0x3F62D0)

inline static constexpr unsigned int AALAFPPBFMN_TypeDefinitionIndex = 64359;

struct alignas(4) AALAFPPBFMN
{
	::System::Int32 LBPNHAHJJIP; // 0x10
	::System::Int32 PIGIDOEDAAH; // 0x14

	::System::Int32 IDNCBPAHADM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AALAFPPBFMN_IDNCBPAHADM_OFFSET))(this);
	}
};
