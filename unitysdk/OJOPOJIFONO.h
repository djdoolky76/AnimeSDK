#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define OJOPOJIFONO__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int OJOPOJIFONO_TypeDefinitionIndex = 61384;

struct alignas(8) OJOPOJIFONO
{
	::System::String* FGEADMOMOMD; // 0x10
	::System::String* JHKJIFMMDJP; // 0x18

	::System::Void _ctor(::System::String* ECPIAFIGIBD, ::System::String* KKCBHLHGDGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OJOPOJIFONO__CTOR_OFFSET))(this, ECPIAFIGIBD, KKCBHLHGDGO);
	}
};
