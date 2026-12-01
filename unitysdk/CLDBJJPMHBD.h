#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HJBNIBODFLJ.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define CLDBJJPMHBD_HLOCHJOKDPI_OFFSET UNITYSDK_OFFSET(0x84BD30)
#define CLDBJJPMHBD_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x84BCD0)

inline static constexpr unsigned int CLDBJJPMHBD_TypeDefinitionIndex = 57919;

struct alignas(4) CLDBJJPMHBD
{
	::System::Void PHPAFEBELHA(::HJBNIBODFLJ& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJBNIBODFLJ&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + CLDBJJPMHBD_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void HLOCHJOKDPI(::HJBNIBODFLJ& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJBNIBODFLJ&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + CLDBJJPMHBD_HLOCHJOKDPI_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
