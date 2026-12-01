#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class IBPFCIAIPLH;

#define AMBBHJFICDM_CKDHKDJNPNA_OFFSET UNITYSDK_OFFSET(0x7FE660)
#define AMBBHJFICDM_OGENCBBIJBJ_OFFSET UNITYSDK_OFFSET(0x7FE5B0)

inline static constexpr unsigned int AMBBHJFICDM_TypeDefinitionIndex = 66654;

struct alignas(4) AMBBHJFICDM
{
	::Foundation::AssetPath OGENCBBIJBJ(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + AMBBHJFICDM_OGENCBBIJBJ_OFFSET))(this, MNCFPMHNOPC);
	}

	::Foundation::AssetPath CKDHKDJNPNA(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + AMBBHJFICDM_CKDHKDJNPNA_OFFSET))(this, MNCFPMHNOPC);
	}
};
