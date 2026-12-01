#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JINEFJPELGN.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define FNGCBIKPFLI_BHCEMJDEGKM_OFFSET UNITYSDK_OFFSET(0x8737D0)
#define FNGCBIKPFLI_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x8737C0)

inline static constexpr unsigned int FNGCBIKPFLI_TypeDefinitionIndex = 97078;

struct alignas(4) FNGCBIKPFLI
{
	::System::Void PHPAFEBELHA(::JINEFJPELGN& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::JINEFJPELGN&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + FNGCBIKPFLI_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void BHCEMJDEGKM(::JINEFJPELGN& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::JINEFJPELGN&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + FNGCBIKPFLI_BHCEMJDEGKM_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
