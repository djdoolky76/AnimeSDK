#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMEPJCFEDEC;

#define FMHFPAJMHEM_DNNIBJMAIIF_DNKGIIMLJMF_OFFSET UNITYSDK_OFFSET(0x17EDDFD0)
#define FMHFPAJMHEM_DNNIBJMAIIF__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDDFC0)

inline static constexpr unsigned int FMHFPAJMHEM_DNNIBJMAIIF_TypeDefinitionIndex = 81590;

class FMHFPAJMHEM_DNNIBJMAIIF : public ::System::Object
{
public:
	::MMEPJCFEDEC* DEPFEAJCAPD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_DNNIBJMAIIF__CTOR_OFFSET))(this);
	}

	::System::Boolean DNKGIIMLJMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_DNNIBJMAIIF_DNKGIIMLJMF_OFFSET))(this);
	}
};
