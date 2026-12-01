#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JCDKDPFBJEG;
namespace System { class String; }

#define MHFOOHFEEII__CTOR_OFFSET UNITYSDK_OFFSET(0x6DAA10)

inline static constexpr unsigned int MHFOOHFEEII_TypeDefinitionIndex = 46792;

struct alignas(8) MHFOOHFEEII
{
	::JCDKDPFBJEG* EGFCOHNOFNP; // 0x10
	::System::String* DEPMIOPBBDN; // 0x18
	::System::Single BCMEHODPCKN; // 0x20

	::System::Void _ctor(::JCDKDPFBJEG* KDGLIEKCDJB, ::System::String* JBDHCNJNCPL, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MHFOOHFEEII__CTOR_OFFSET))(this, KDGLIEKCDJB, JBDHCNJNCPL, NBEGCDAHBFN);
	}
};
