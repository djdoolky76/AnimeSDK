#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JJKANCDBKAM_FFNAMHJFDAK__CTOR_OFFSET UNITYSDK_OFFSET(0x7AF010)

inline static constexpr unsigned int JJKANCDBKAM_FFNAMHJFDAK_TypeDefinitionIndex = 77761;

struct alignas(8) JJKANCDBKAM_FFNAMHJFDAK
{
	::System::Boolean JJFEELGACGJ; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 ABMMIJAIBGL; // 0x14
	::System::String* EHCCJECKING; // 0x18

	::System::Void _ctor(::System::Boolean BLLDIJAELIC, ::System::Int32 OFIFBHBIANN, ::System::String* EDBKPIONMAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_FFNAMHJFDAK__CTOR_OFFSET))(this, BLLDIJAELIC, OFIFBHBIANN, EDBKPIONMAP);
	}
};
