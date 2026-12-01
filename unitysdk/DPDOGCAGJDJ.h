#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class IBPFCIAIPLH;

#define DPDOGCAGJDJ_CKDHKDJNPNA_OFFSET UNITYSDK_OFFSET(0x815E50)
#define DPDOGCAGJDJ_NPNPLHDCAOE_OFFSET UNITYSDK_OFFSET(0x815F00)
#define DPDOGCAGJDJ_OGENCBBIJBJ_OFFSET UNITYSDK_OFFSET(0x815E30)

inline static constexpr unsigned int DPDOGCAGJDJ_TypeDefinitionIndex = 94723;

struct alignas(4) DPDOGCAGJDJ
{
	::Foundation::AssetPath OGENCBBIJBJ(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + DPDOGCAGJDJ_OGENCBBIJBJ_OFFSET))(this, MNCFPMHNOPC);
	}

	::Foundation::AssetPath CKDHKDJNPNA(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + DPDOGCAGJDJ_CKDHKDJNPNA_OFFSET))(this, MNCFPMHNOPC);
	}

	::System::Boolean NPNPLHDCAOE(::IBPFCIAIPLH* MNCFPMHNOPC)
	{
		return ((::System::Boolean(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + DPDOGCAGJDJ_NPNPLHDCAOE_OFFSET))(this, MNCFPMHNOPC);
	}
};
