#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MIPGLPBHOCM.h"
#include "unitysdk/PGOPHBDJBCG.h"

#define HLGINNNIIJO_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x4F86F0)
#define HLGINNNIIJO_PKAMDKDLOCO_OFFSET UNITYSDK_OFFSET(0x4F8700)

inline static constexpr unsigned int HLGINNNIIJO_TypeDefinitionIndex = 61354;

struct alignas(4) HLGINNNIIJO
{
	::System::Void PHPAFEBELHA(::PGOPHBDJBCG& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PGOPHBDJBCG&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HLGINNNIIJO_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void PKAMDKDLOCO(::PGOPHBDJBCG& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PGOPHBDJBCG&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HLGINNNIIJO_PKAMDKDLOCO_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
