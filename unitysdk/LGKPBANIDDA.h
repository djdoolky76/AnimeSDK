#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define LGKPBANIDDA__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int LGKPBANIDDA_TypeDefinitionIndex = 49382;

struct alignas(8) LGKPBANIDDA
{
	// static const ::System::String* IAOJDCOGFFC; // 0x0
	::System::String* BGMJBPILAPC; // 0x10
	::System::Boolean ACAGFMFHCHP; // 0x18

	::System::Void _ctor(::System::String* GDNBCIDDGGF, ::System::Boolean HDBMHCGDNAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LGKPBANIDDA__CTOR_OFFSET))(this, GDNBCIDDGGF, HDBMHCGDNAG);
	}
};
