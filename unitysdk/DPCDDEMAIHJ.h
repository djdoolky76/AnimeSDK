#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JCDKDPFBJEG;
namespace System { class String; }

#define DPCDDEMAIHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x876F60)

inline static constexpr unsigned int DPCDDEMAIHJ_TypeDefinitionIndex = 82678;

struct alignas(8) DPCDDEMAIHJ
{
	::JCDKDPFBJEG* EGFCOHNOFNP; // 0x10
	::System::String* HIJMFDJHGCF; // 0x18
	::System::Single NBHOJOBDMNO; // 0x20

	::System::Void _ctor(::JCDKDPFBJEG* KDGLIEKCDJB, ::System::String* OELLHCEPMDO, ::System::Single LNACKEELBPK)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DPCDDEMAIHJ__CTOR_OFFSET))(this, KDGLIEKCDJB, OELLHCEPMDO, LNACKEELBPK);
	}
};
