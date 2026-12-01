#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define ENOBNMPAGLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x879880)
#define ENOBNMPAGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int ENOBNMPAGLE_TypeDefinitionIndex = 95584;

struct alignas(8) ENOBNMPAGLE
{
	::System::String* DEGFEPAIIAC; // 0x10

	::System::Void _ctor(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ENOBNMPAGLE__CTOR_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBNMPAGLE_DISPOSE_OFFSET))(this);
	}
};
