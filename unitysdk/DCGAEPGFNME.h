#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class IBPFCIAIPLH;

#define DCGAEPGFNME_CKDHKDJNPNA_OFFSET UNITYSDK_OFFSET(0x871F40)
#define DCGAEPGFNME_OGENCBBIJBJ_OFFSET UNITYSDK_OFFSET(0x871E90)

inline static constexpr unsigned int DCGAEPGFNME_TypeDefinitionIndex = 69838;

struct alignas(4) DCGAEPGFNME
{
	::Foundation::AssetPath OGENCBBIJBJ(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + DCGAEPGFNME_OGENCBBIJBJ_OFFSET))(this, MNCFPMHNOPC);
	}

	::Foundation::AssetPath CKDHKDJNPNA(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + DCGAEPGFNME_CKDHKDJNPNA_OFFSET))(this, MNCFPMHNOPC);
	}
};
