#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class EGIGINPJPDE;

#define KFDMFBCNFAP_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x217E1380)
#define KFDMFBCNFAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x217E1330)
#define KFDMFBCNFAP__CTOR_OFFSET UNITYSDK_OFFSET(0x217E13C0)

inline static constexpr unsigned int KFDMFBCNFAP_TypeDefinitionIndex = 100682;

class KFDMFBCNFAP : public ::BLDMLBBFJHO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDMFBCNFAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + KFDMFBCNFAP_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDMFBCNFAP_CJNNEEGCDGC_OFFSET))(this);
	}
};
