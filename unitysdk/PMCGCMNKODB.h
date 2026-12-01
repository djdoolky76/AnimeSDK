#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FMJPFNAFDFC.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define PMCGCMNKODB_IEBNOCFLJAD_OFFSET UNITYSDK_OFFSET(0x7C38D0)
#define PMCGCMNKODB_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x7C3860)

inline static constexpr unsigned int PMCGCMNKODB_TypeDefinitionIndex = 60311;

struct alignas(4) PMCGCMNKODB
{
	::System::Void PHPAFEBELHA(::FMJPFNAFDFC& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FMJPFNAFDFC&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + PMCGCMNKODB_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void IEBNOCFLJAD(::FMJPFNAFDFC& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FMJPFNAFDFC&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + PMCGCMNKODB_IEBNOCFLJAD_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
