#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MHFOOHFEEII.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define ELNEGMDMFDG_IPBAJFIMFCF_OFFSET UNITYSDK_OFFSET(0x7DC5D0)
#define ELNEGMDMFDG_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x7DC5C0)

inline static constexpr unsigned int ELNEGMDMFDG_TypeDefinitionIndex = 70265;

struct alignas(4) ELNEGMDMFDG
{
	::System::Void PHPAFEBELHA(::MHFOOHFEEII& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MHFOOHFEEII&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + ELNEGMDMFDG_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void IPBAJFIMFCF(::MHFOOHFEEII& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MHFOOHFEEII&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + ELNEGMDMFDG_IPBAJFIMFCF_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
