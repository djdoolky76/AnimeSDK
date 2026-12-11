#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define A08222302918EA28__CTOR_OFFSET UNITYSDK_OFFSET(0xD3DD620)

inline static constexpr unsigned int A08222302918EA28_TypeDefinitionIndex = 18333;

struct alignas(8) A08222302918EA28
{
	::System::String* F9003B5D70220B93; // 0x10
	::System::String* B2CD6F0768FA5797; // 0x18
	::System::Int32 F8F97812B37CE35D; // 0x20

	::System::Void _ctor(::System::String* F9003B5D70220B93, ::System::String* B2CD6F0768FA5797)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A08222302918EA28__CTOR_OFFSET))(this, F9003B5D70220B93, B2CD6F0768FA5797);
	}
};
