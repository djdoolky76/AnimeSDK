#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class IBPFCIAIPLH;

#define NAGGLGACNEC_CKDHKDJNPNA_OFFSET UNITYSDK_OFFSET(0x80C9F0)
#define NAGGLGACNEC_OGENCBBIJBJ_OFFSET UNITYSDK_OFFSET(0x80C940)

inline static constexpr unsigned int NAGGLGACNEC_TypeDefinitionIndex = 53823;

struct alignas(4) NAGGLGACNEC
{
	::Foundation::AssetPath OGENCBBIJBJ(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + NAGGLGACNEC_OGENCBBIJBJ_OFFSET))(this, MNCFPMHNOPC);
	}

	::Foundation::AssetPath CKDHKDJNPNA(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + NAGGLGACNEC_CKDHKDJNPNA_OFFSET))(this, MNCFPMHNOPC);
	}
};
