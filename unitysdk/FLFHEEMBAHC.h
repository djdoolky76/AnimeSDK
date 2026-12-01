#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FBBJFDHPFJL.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define FLFHEEMBAHC_ODFEHFAJIMO_OFFSET UNITYSDK_OFFSET(0x7DF830)
#define FLFHEEMBAHC_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x7DF820)

inline static constexpr unsigned int FLFHEEMBAHC_TypeDefinitionIndex = 71250;

struct alignas(4) FLFHEEMBAHC
{
	::System::Void PHPAFEBELHA(::FBBJFDHPFJL& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FBBJFDHPFJL&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + FLFHEEMBAHC_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void ODFEHFAJIMO(::FBBJFDHPFJL& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FBBJFDHPFJL&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + FLFHEEMBAHC_ODFEHFAJIMO_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
