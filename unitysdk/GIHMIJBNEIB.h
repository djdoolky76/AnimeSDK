#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FLFOGLDLKCA.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define GIHMIJBNEIB_OIJCFIIOECN_OFFSET UNITYSDK_OFFSET(0x8560A0)
#define GIHMIJBNEIB_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x856090)

inline static constexpr unsigned int GIHMIJBNEIB_TypeDefinitionIndex = 80561;

struct alignas(4) GIHMIJBNEIB
{
	::System::Void PHPAFEBELHA(::FLFOGLDLKCA& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FLFOGLDLKCA&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + GIHMIJBNEIB_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void OIJCFIIOECN(::FLFOGLDLKCA& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FLFOGLDLKCA&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + GIHMIJBNEIB_OIJCFIIOECN_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
