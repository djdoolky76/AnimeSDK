#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class IBPFCIAIPLH;

#define MEHGFFLCKIK_CKDHKDJNPNA_OFFSET UNITYSDK_OFFSET(0x7F8A30)
#define MEHGFFLCKIK_OGENCBBIJBJ_OFFSET UNITYSDK_OFFSET(0x7F8980)

inline static constexpr unsigned int MEHGFFLCKIK_TypeDefinitionIndex = 59446;

struct alignas(4) MEHGFFLCKIK
{
	::Foundation::AssetPath OGENCBBIJBJ(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + MEHGFFLCKIK_OGENCBBIJBJ_OFFSET))(this, MNCFPMHNOPC);
	}

	::Foundation::AssetPath CKDHKDJNPNA(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + MEHGFFLCKIK_CKDHKDJNPNA_OFFSET))(this, MNCFPMHNOPC);
	}
};
