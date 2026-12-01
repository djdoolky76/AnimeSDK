#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class IBPFCIAIPLH;

#define CIOILCBJNIF_CKDHKDJNPNA_OFFSET UNITYSDK_OFFSET(0x8719B0)
#define CIOILCBJNIF_OGENCBBIJBJ_OFFSET UNITYSDK_OFFSET(0x871990)

inline static constexpr unsigned int CIOILCBJNIF_TypeDefinitionIndex = 44850;

struct alignas(4) CIOILCBJNIF
{
	::Foundation::AssetPath OGENCBBIJBJ(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + CIOILCBJNIF_OGENCBBIJBJ_OFFSET))(this, MNCFPMHNOPC);
	}

	::Foundation::AssetPath CKDHKDJNPNA(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + CIOILCBJNIF_CKDHKDJNPNA_OFFSET))(this, MNCFPMHNOPC);
	}
};
