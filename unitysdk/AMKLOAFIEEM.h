#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class IBPFCIAIPLH;

#define AMKLOAFIEEM_CKDHKDJNPNA_OFFSET UNITYSDK_OFFSET(0x7FE740)
#define AMKLOAFIEEM_NPNPLHDCAOE_OFFSET UNITYSDK_OFFSET(0x7FE7F0)
#define AMKLOAFIEEM_OGENCBBIJBJ_OFFSET UNITYSDK_OFFSET(0x7FE720)

inline static constexpr unsigned int AMKLOAFIEEM_TypeDefinitionIndex = 93872;

struct alignas(4) AMKLOAFIEEM
{
	::Foundation::AssetPath OGENCBBIJBJ(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + AMKLOAFIEEM_OGENCBBIJBJ_OFFSET))(this, MNCFPMHNOPC);
	}

	::Foundation::AssetPath CKDHKDJNPNA(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + AMKLOAFIEEM_CKDHKDJNPNA_OFFSET))(this, MNCFPMHNOPC);
	}

	::System::Boolean NPNPLHDCAOE(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::System::Boolean(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + AMKLOAFIEEM_NPNPLHDCAOE_OFFSET))(this, MNCFPMHNOPC);
	}
};
