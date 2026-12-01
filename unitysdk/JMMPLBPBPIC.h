#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JMMPLBPBPIC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x877C70)
#define JMMPLBPBPIC__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int JMMPLBPBPIC_TypeDefinitionIndex = 73739;

struct alignas(8) JMMPLBPBPIC
{
	::System::String* DEGFEPAIIAC; // 0x10

	::System::Void _ctor(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JMMPLBPBPIC__CTOR_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMMPLBPBPIC_DISPOSE_OFFSET))(this);
	}
};
