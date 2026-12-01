#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NHJIJPKABJE_ALEHIMOAFFJ_OFFSET UNITYSDK_OFFSET(0x398B50)
#define NHJIJPKABJE_JLDEOFPFJFG_OFFSET UNITYSDK_OFFSET(0x398D50)

inline static constexpr unsigned int NHJIJPKABJE_TypeDefinitionIndex = 70794;

struct alignas(4) NHJIJPKABJE
{
	::System::Boolean _KJNANLNKEPD_k__BackingField; // 0x10

	::System::Boolean JLDEOFPFJFG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJIJPKABJE_JLDEOFPFJFG_OFFSET))(this);
	}

	::System::Void ALEHIMOAFFJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NHJIJPKABJE_ALEHIMOAFFJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
