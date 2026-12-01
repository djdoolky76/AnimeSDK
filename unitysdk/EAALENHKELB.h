#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JCDKDPFBJEG;
namespace System { class String; }

#define EAALENHKELB__CTOR_OFFSET UNITYSDK_OFFSET(0x87FAE0)

inline static constexpr unsigned int EAALENHKELB_TypeDefinitionIndex = 45309;

struct alignas(8) EAALENHKELB
{
	::JCDKDPFBJEG* EGFCOHNOFNP; // 0x10
	::System::String* HIJMFDJHGCF; // 0x18
	::System::Single OHLAOBBIDHD; // 0x20
	::System::Boolean JAONBKNHPGL; // 0x24
	::System::Boolean CJNFLNEBGAH; // 0x25

	::System::Void _ctor(::JCDKDPFBJEG* KDGLIEKCDJB, ::System::String* OELLHCEPMDO, ::System::Single NLOADBFDEFD, ::System::Boolean JPAMNNIHDGO, ::System::Boolean GCNPKDADMKB)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EAALENHKELB__CTOR_OFFSET))(this, KDGLIEKCDJB, OELLHCEPMDO, NLOADBFDEFD, JPAMNNIHDGO, GCNPKDADMKB);
	}
};
