#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IMMKLIAJKHE.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define AFEOJPKPGLF_CBNNHEJKJCG_OFFSET UNITYSDK_OFFSET(0x7CC9A0)
#define AFEOJPKPGLF_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x7CC930)

inline static constexpr unsigned int AFEOJPKPGLF_TypeDefinitionIndex = 70397;

struct alignas(4) AFEOJPKPGLF
{
	::System::Void PHPAFEBELHA(::IMMKLIAJKHE& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::IMMKLIAJKHE&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + AFEOJPKPGLF_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void CBNNHEJKJCG(::IMMKLIAJKHE& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::IMMKLIAJKHE&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + AFEOJPKPGLF_CBNNHEJKJCG_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
