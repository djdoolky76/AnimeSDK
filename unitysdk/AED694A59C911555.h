#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AED694A59C911555__CTOR_OFFSET UNITYSDK_OFFSET(0xB8657F0)

inline static constexpr unsigned int AED694A59C911555_TypeDefinitionIndex = 9135;

struct alignas(8) AED694A59C911555
{
	::System::String* F9C73F6CBE823439; // 0x10
	::System::String* B177242557CAA27D; // 0x18
	::System::Int32 F21C805F1E2AEB70; // 0x20

	::System::Void _ctor(::System::String* F9003B5D70220B93, ::System::String* B2CD6F0768FA5797)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AED694A59C911555__CTOR_OFFSET))(this, F9003B5D70220B93, B2CD6F0768FA5797);
	}
};
