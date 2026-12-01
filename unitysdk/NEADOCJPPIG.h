#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KLHPILJJFAH.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define NEADOCJPPIG_KBGCBDGABIJ_OFFSET UNITYSDK_OFFSET(0x80CF90)
#define NEADOCJPPIG_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x80CF80)

inline static constexpr unsigned int NEADOCJPPIG_TypeDefinitionIndex = 53583;

struct alignas(4) NEADOCJPPIG
{
	::System::Void PHPAFEBELHA(::KLHPILJJFAH& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KLHPILJJFAH&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + NEADOCJPPIG_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void KBGCBDGABIJ(::KLHPILJJFAH& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KLHPILJJFAH&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + NEADOCJPPIG_KBGCBDGABIJ_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
