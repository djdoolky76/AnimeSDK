#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JCDKDPFBJEG;
namespace System { class String; }

#define FMJPFNAFDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x889ED0)

inline static constexpr unsigned int FMJPFNAFDFC_TypeDefinitionIndex = 63058;

struct alignas(8) FMJPFNAFDFC
{
	::JCDKDPFBJEG* EGFCOHNOFNP; // 0x10
	::System::String* HIJMFDJHGCF; // 0x18

	::System::Void _ctor(::JCDKDPFBJEG* KDGLIEKCDJB, ::System::String* OELLHCEPMDO)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*))((::PBYTE)hIl2Cpp + FMJPFNAFDFC__CTOR_OFFSET))(this, KDGLIEKCDJB, OELLHCEPMDO);
	}
};
