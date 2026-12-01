#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DPCDDEMAIHJ.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define LBOFOPFIEPF_LOONDBNAJBF_OFFSET UNITYSDK_OFFSET(0x84C580)
#define LBOFOPFIEPF_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x84C510)

inline static constexpr unsigned int LBOFOPFIEPF_TypeDefinitionIndex = 44337;

struct alignas(4) LBOFOPFIEPF
{
	::System::Void PHPAFEBELHA(::DPCDDEMAIHJ& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::DPCDDEMAIHJ&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + LBOFOPFIEPF_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void LOONDBNAJBF(::DPCDDEMAIHJ& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::DPCDDEMAIHJ&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + LBOFOPFIEPF_LOONDBNAJBF_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
