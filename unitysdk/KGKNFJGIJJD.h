#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KGILFFIFCJG.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define KGKNFJGIJJD_HMAHPNPCODK_OFFSET UNITYSDK_OFFSET(0x7E8B40)
#define KGKNFJGIJJD_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x7E8B30)

inline static constexpr unsigned int KGKNFJGIJJD_TypeDefinitionIndex = 79843;

struct alignas(4) KGKNFJGIJJD
{
	::System::Void PHPAFEBELHA(::KGILFFIFCJG& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KGILFFIFCJG&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + KGKNFJGIJJD_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void HMAHPNPCODK(::KGILFFIFCJG& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KGILFFIFCJG&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + KGKNFJGIJJD_HMAHPNPCODK_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
