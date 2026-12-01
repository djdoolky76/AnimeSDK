#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define GJGJHGDNACA_ODLCFFDBBPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6D0E70)
#define GJGJHGDNACA_ODLCFFDBBPF__CTOR_OFFSET UNITYSDK_OFFSET(0x6D0E40)

inline static constexpr unsigned int GJGJHGDNACA_ODLCFFDBBPF_TypeDefinitionIndex = 56473;

struct alignas(4) GJGJHGDNACA_ODLCFFDBBPF
{
	::System::Boolean ICFPCIAEHBD; // 0x10
	::System::Boolean KAODGJOMIEA; // 0x11

	::System::Void _ctor(::System::Boolean IJCJGIDFLNP, ::System::Boolean PECICFCGFKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GJGJHGDNACA_ODLCFFDBBPF__CTOR_OFFSET))(this, IJCJGIDFLNP, PECICFCGFKB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGJHGDNACA_ODLCFFDBBPF_DISPOSE_OFFSET))(this);
	}
};
