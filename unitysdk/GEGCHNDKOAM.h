#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FNGAJJDCJLC.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define GEGCHNDKOAM_FLMPEIHMKNI_OFFSET UNITYSDK_OFFSET(0x780120)
#define GEGCHNDKOAM_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x780110)

inline static constexpr unsigned int GEGCHNDKOAM_TypeDefinitionIndex = 83827;

struct alignas(4) GEGCHNDKOAM
{
	::System::Void PHPAFEBELHA(::FNGAJJDCJLC& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FNGAJJDCJLC&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + GEGCHNDKOAM_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void FLMPEIHMKNI(::FNGAJJDCJLC& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FNGAJJDCJLC&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + GEGCHNDKOAM_FLMPEIHMKNI_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
