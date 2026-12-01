#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class HKHDBFJFGOA;
class MOOGGFHJIHL;
class PANGHFGOPID;

#define NLDFHNCPFHP_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x5C7690)
#define NLDFHNCPFHP_KLBAHMNKFOA_OFFSET UNITYSDK_OFFSET(0x5C7680)

inline static constexpr unsigned int NLDFHNCPFHP_TypeDefinitionIndex = 40050;

struct alignas(8) NLDFHNCPFHP
{
	::HKHDBFJFGOA* POCAIJDEJLA; // 0x10

	::PANGHFGOPID* KLBAHMNKFOA()
	{
		return ((::PANGHFGOPID*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLDFHNCPFHP_KLBAHMNKFOA_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MOOGGFHJIHL* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MOOGGFHJIHL*))((::PBYTE)hIl2Cpp + NLDFHNCPFHP_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
