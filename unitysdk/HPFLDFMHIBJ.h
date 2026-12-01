#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JBANPMLALEH.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define HPFLDFMHIBJ_EILJFFHDCCM_OFFSET UNITYSDK_OFFSET(0x6D0170)
#define HPFLDFMHIBJ_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x6D0090)

inline static constexpr unsigned int HPFLDFMHIBJ_TypeDefinitionIndex = 70445;

struct alignas(4) HPFLDFMHIBJ
{
	::System::Void PHPAFEBELHA(::JBANPMLALEH& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::JBANPMLALEH&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HPFLDFMHIBJ_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void EILJFFHDCCM(::JBANPMLALEH& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::JBANPMLALEH&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + HPFLDFMHIBJ_EILJFFHDCCM_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
