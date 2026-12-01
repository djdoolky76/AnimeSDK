#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOHDLNPPGPJ.h"
#include "unitysdk/System/ValueType.h"

#define FIHIDPKKHCN__CTOR_OFFSET UNITYSDK_OFFSET(0x84DAE0)

inline static constexpr unsigned int FIHIDPKKHCN_TypeDefinitionIndex = 65277;

struct alignas(4) FIHIDPKKHCN
{
	::EOHDLNPPGPJ EGFCOHNOFNP; // 0x10
	::System::Single HKKCHFHJPID; // 0x20

	::System::Void _ctor(::EOHDLNPPGPJ& KDGLIEKCDJB, ::System::Single INEFLHAIBOH)
	{
		return ((::System::Void(*)(::PVOID, ::EOHDLNPPGPJ&, ::System::Single))((::PBYTE)hIl2Cpp + FIHIDPKKHCN__CTOR_OFFSET))(this, KDGLIEKCDJB, INEFLHAIBOH);
	}
};
