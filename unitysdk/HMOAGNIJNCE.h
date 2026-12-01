#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ADFOHGKOGME.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define HMOAGNIJNCE_IMDDFFJMJBF_OFFSET UNITYSDK_OFFSET(0x8537B0)
#define HMOAGNIJNCE_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x8537A0)

inline static constexpr unsigned int HMOAGNIJNCE_TypeDefinitionIndex = 57602;

struct alignas(4) HMOAGNIJNCE
{
	::System::Void PHPAFEBELHA(::ADFOHGKOGME& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ADFOHGKOGME&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HMOAGNIJNCE_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void IMDDFFJMJBF(::ADFOHGKOGME& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ADFOHGKOGME&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HMOAGNIJNCE_IMDDFFJMJBF_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
