#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FCLBJEMOCFP;

#define KPDFLDMEJFI_DJADGIALPFM_OFFSET UNITYSDK_OFFSET(0x83DC20)

inline static constexpr unsigned int KPDFLDMEJFI_TypeDefinitionIndex = 75999;

struct alignas(4) KPDFLDMEJFI
{
	::System::Void DJADGIALPFM(::FCLBJEMOCFP* PHHDCIKMJBO, ::System::Int32 PNFMLANMAFM)
	{
		return ((::System::Void(*)(::PVOID, ::FCLBJEMOCFP*, ::System::Int32))((::PBYTE)hIl2Cpp + KPDFLDMEJFI_DJADGIALPFM_OFFSET))(this, PHHDCIKMJBO, PNFMLANMAFM);
	}
};
