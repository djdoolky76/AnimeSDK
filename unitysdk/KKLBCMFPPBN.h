#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class IBPFCIAIPLH;

#define KKLBCMFPPBN_CKDHKDJNPNA_OFFSET UNITYSDK_OFFSET(0x7BC690)
#define KKLBCMFPPBN_OGENCBBIJBJ_OFFSET UNITYSDK_OFFSET(0x7BC670)

inline static constexpr unsigned int KKLBCMFPPBN_TypeDefinitionIndex = 51764;

struct alignas(4) KKLBCMFPPBN
{
	::Foundation::AssetPath OGENCBBIJBJ(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + KKLBCMFPPBN_OGENCBBIJBJ_OFFSET))(this, MNCFPMHNOPC);
	}

	::Foundation::AssetPath CKDHKDJNPNA(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + KKLBCMFPPBN_CKDHKDJNPNA_OFFSET))(this, MNCFPMHNOPC);
	}
};
