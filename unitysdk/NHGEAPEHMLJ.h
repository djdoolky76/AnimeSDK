#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NHGEAPEHMLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7F7440)
#define NHGEAPEHMLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int NHGEAPEHMLJ_TypeDefinitionIndex = 44649;

struct alignas(8) NHGEAPEHMLJ
{
	::System::String* DEGFEPAIIAC; // 0x10

	::System::Void _ctor(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NHGEAPEHMLJ__CTOR_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGEAPEHMLJ_DISPOSE_OFFSET))(this);
	}
};
