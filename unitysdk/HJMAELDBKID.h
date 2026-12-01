#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FCLBJEMOCFP;

#define HJMAELDBKID_DJADGIALPFM_OFFSET UNITYSDK_OFFSET(0x7EB870)

inline static constexpr unsigned int HJMAELDBKID_TypeDefinitionIndex = 95181;

struct alignas(4) HJMAELDBKID
{
	::System::Void DJADGIALPFM(::FCLBJEMOCFP* PHHDCIKMJBO, ::System::Int32 PNFMLANMAFM)
	{
		return ((::System::Void(*)(::PVOID, ::FCLBJEMOCFP*, ::System::Int32))((::PBYTE)hIl2Cpp + HJMAELDBKID_DJADGIALPFM_OFFSET))(this, PHHDCIKMJBO, PNFMLANMAFM);
	}
};
