#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MIPGLPBHOCM.h"
#include "unitysdk/PILLHALBMIE.h"

#define FDLJGIGBKPN_DFGBFPLAACP_OFFSET UNITYSDK_OFFSET(0x886300)
#define FDLJGIGBKPN_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x8862F0)

inline static constexpr unsigned int FDLJGIGBKPN_TypeDefinitionIndex = 74292;

struct alignas(4) FDLJGIGBKPN
{
	::System::Void PHPAFEBELHA(::PILLHALBMIE& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PILLHALBMIE&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + FDLJGIGBKPN_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void DFGBFPLAACP(::PILLHALBMIE& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PILLHALBMIE&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + FDLJGIGBKPN_DFGBFPLAACP_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
