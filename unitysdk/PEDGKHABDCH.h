#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define PEDGKHABDCH__CTOR_OFFSET UNITYSDK_OFFSET(0x894C80)

inline static constexpr unsigned int PEDGKHABDCH_TypeDefinitionIndex = 72085;

struct alignas(8) PEDGKHABDCH
{
	::System::Int32 JKGJMFACAOO; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* IOGJIFOLGBL; // 0x18
	::System::Boolean GOGELELJKIO; // 0x20

	::System::Void _ctor(::System::Int32 JKGJMFACAOO, ::System::String* IOGJIFOLGBL, ::System::Boolean GOGELELJKIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PEDGKHABDCH__CTOR_OFFSET))(this, JKGJMFACAOO, IOGJIFOLGBL, GOGELELJKIO);
	}
};
