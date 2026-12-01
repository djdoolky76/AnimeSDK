#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define EDBNKKPCAPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8722D0)
#define EDBNKKPCAPG__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int EDBNKKPCAPG_TypeDefinitionIndex = 46132;

struct alignas(8) EDBNKKPCAPG
{
	::System::String* DEGFEPAIIAC; // 0x10

	::System::Void _ctor(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDBNKKPCAPG__CTOR_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBNKKPCAPG_DISPOSE_OFFSET))(this);
	}
};
