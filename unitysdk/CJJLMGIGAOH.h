#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CJJLMGIGAOH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x89DCA0)
#define CJJLMGIGAOH__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int CJJLMGIGAOH_TypeDefinitionIndex = 79768;

struct alignas(8) CJJLMGIGAOH
{
	::System::String* JBBDNAEAOPJ; // 0x10

	::System::Void _ctor(::System::String* HHMFIJEFEPC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CJJLMGIGAOH__CTOR_OFFSET))(this, HHMFIJEFEPC);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJLMGIGAOH_DISPOSE_OFFSET))(this);
	}
};
