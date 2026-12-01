#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define POFFMFBLCNJ_DMELGHFHJON_MNNIMIIIPCJ_OFFSET UNITYSDK_OFFSET(0x8CE0C0)

inline static constexpr unsigned int POFFMFBLCNJ_DMELGHFHJON_TypeDefinitionIndex = 59599;

struct alignas(4) POFFMFBLCNJ_DMELGHFHJON
{
	::System::UInt32 IBKDKMFAOLJ; // 0x10

	::System::UInt32 MNNIMIIIPCJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_DMELGHFHJON_MNNIMIIIPCJ_OFFSET))(this);
	}
};
