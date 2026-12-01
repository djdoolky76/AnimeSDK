#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKGNGKJBCIG.h"
#include "unitysdk/System/ValueType.h"

#define JIEDIBNNHJL_LIPIJDFGAMG_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define JIEDIBNNHJL_MOPLIIDHMJP_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int JIEDIBNNHJL_TypeDefinitionIndex = 73857;

struct alignas(4) JIEDIBNNHJL
{
	::LKGNGKJBCIG _GLOHDBFFJOI_k__BackingField; // 0x10

	::LKGNGKJBCIG LIPIJDFGAMG()
	{
		return ((::LKGNGKJBCIG(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEDIBNNHJL_LIPIJDFGAMG_OFFSET))(this);
	}

	::System::Void MOPLIIDHMJP(::LKGNGKJBCIG HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LKGNGKJBCIG))((::PBYTE)hIl2Cpp + JIEDIBNNHJL_MOPLIIDHMJP_OFFSET))(this, HNKPIJBBEMN);
	}
};
