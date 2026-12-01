#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KIBCGMDLKPL.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define HFGIDNOCLHH_FNCHIFIINEC_OFFSET UNITYSDK_OFFSET(0x77C490)
#define HFGIDNOCLHH_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x77C420)

inline static constexpr unsigned int HFGIDNOCLHH_TypeDefinitionIndex = 62904;

struct alignas(4) HFGIDNOCLHH
{
	::System::Void PHPAFEBELHA(::KIBCGMDLKPL& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KIBCGMDLKPL&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HFGIDNOCLHH_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void FNCHIFIINEC(::KIBCGMDLKPL& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KIBCGMDLKPL&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HFGIDNOCLHH_FNCHIFIINEC_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
