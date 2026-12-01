#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMGCGIEMFPH.h"
#include "unitysdk/System/ValueType.h"

class PLDOMKPHOKD;

#define LHAMHDGJPKF_LLIKEOOJPMF__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int LHAMHDGJPKF_LLIKEOOJPMF_TypeDefinitionIndex = 53350;

struct alignas(8) LHAMHDGJPKF_LLIKEOOJPMF
{
	::PLDOMKPHOKD* CBEMPHNODNO; // 0x10
	::LMGCGIEMFPH BJKKMLPDAMP; // 0x18

	::System::Void _ctor(::PLDOMKPHOKD* HKLDOHPOBBE, ::LMGCGIEMFPH PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::PLDOMKPHOKD*, ::LMGCGIEMFPH))((::PBYTE)hIl2Cpp + LHAMHDGJPKF_LLIKEOOJPMF__CTOR_OFFSET))(this, HKLDOHPOBBE, PHMDHAPANBN);
	}
};
