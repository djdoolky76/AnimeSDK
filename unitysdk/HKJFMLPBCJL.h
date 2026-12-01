#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FIHIDPKKHCN.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define HKJFMLPBCJL_PHEBPAMONNH_OFFSET UNITYSDK_OFFSET(0x877DF0)
#define HKJFMLPBCJL_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x877DE0)

inline static constexpr unsigned int HKJFMLPBCJL_TypeDefinitionIndex = 46380;

struct alignas(4) HKJFMLPBCJL
{
	::System::Void PHPAFEBELHA(::FIHIDPKKHCN& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FIHIDPKKHCN&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HKJFMLPBCJL_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void PHEBPAMONNH(::FIHIDPKKHCN& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FIHIDPKKHCN&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HKJFMLPBCJL_PHEBPAMONNH_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
