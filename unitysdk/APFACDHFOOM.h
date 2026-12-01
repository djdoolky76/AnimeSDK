#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPOJFAPKGJJ.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define APFACDHFOOM_DOEJHENGOEN_OFFSET UNITYSDK_OFFSET(0x7C3360)
#define APFACDHFOOM_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x7C32F0)

inline static constexpr unsigned int APFACDHFOOM_TypeDefinitionIndex = 83781;

struct alignas(4) APFACDHFOOM
{
	::System::Void PHPAFEBELHA(::KPOJFAPKGJJ& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KPOJFAPKGJJ&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + APFACDHFOOM_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void DOEJHENGOEN(::KPOJFAPKGJJ& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KPOJFAPKGJJ&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + APFACDHFOOM_DOEJHENGOEN_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
