#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CPIHKNFDOGH.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define PIKFFODMLJI_OMJGFFMFIHO_OFFSET UNITYSDK_OFFSET(0x894EB0)
#define PIKFFODMLJI_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x894E30)

inline static constexpr unsigned int PIKFFODMLJI_TypeDefinitionIndex = 53340;

struct alignas(4) PIKFFODMLJI
{
	::System::Void PHPAFEBELHA(::CPIHKNFDOGH& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CPIHKNFDOGH&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + PIKFFODMLJI_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void OMJGFFMFIHO(::CPIHKNFDOGH& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CPIHKNFDOGH&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + PIKFFODMLJI_OMJGFFMFIHO_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
