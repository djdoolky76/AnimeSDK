#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGAIFAMPPBE;

#define OOPHDBILPGF_COMPARE_OFFSET UNITYSDK_OFFSET(0x148C83D0)
#define OOPHDBILPGF__CTOR_OFFSET UNITYSDK_OFFSET(0x148C8450)

inline static constexpr unsigned int OOPHDBILPGF_TypeDefinitionIndex = 93094;

class OOPHDBILPGF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPHDBILPGF__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::IGAIFAMPPBE* BIEMAHMEEOM, ::IGAIFAMPPBE* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::IGAIFAMPPBE*, ::IGAIFAMPPBE*))((::PBYTE)hIl2Cpp + OOPHDBILPGF_COMPARE_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
